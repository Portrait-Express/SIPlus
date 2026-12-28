#include <algorithm>
#include <any>
#include <functional>
#include <memory>

#include "BufferedTokenStream.h"

#include "siplus/error.h"
#include "siplus/error.hxx"
#include "siplus/util.hxx"
#include "siplus/context.hxx"
#include "siplus/value_retrievers/accessor_retriever.hxx"
#include "siplus/value_retrievers/binary_operator_value_retriever.hxx"
#include "siplus/value_retrievers/literal_retriever.hxx"

#include "siplus_visitor.hxx"
#include "../text.hxx"
#include "../types/function.hxx"
#include "../generated/StringInterpolatorParser.h"
#include "../generated/StringInterpolatorLexer.h"
#include "../retrievers/binary_operator_retriever.hxx"
#include "../retrievers/default_data_retriever.hxx"
#include "../retrievers/indexer_value_retriever.hxx"
#include "../retrievers/invoke_callable_retriever.hxx"
#include "../retrievers/literal_array_retriever.hxx"
#include "../retrievers/scoped_retriever_wrapper.hxx"
#include "../retrievers/unary_operator_retriever.hxx"
#include "../retrievers/variable_assignment_retriever.hxx"
#include "../util.hxx"

namespace SIPLUS_NAMESPACE {

namespace {

std::string get_escape(const std::string& escape) {
    if(escape.size() == 1) {
        char ch = escape.at(0);
        switch(ch) {
            case 'n': return "\n";
            case 't': return "\t";
            case 'v': return "\v";
            default: return std::string{ch};
        }
    } 

    return escape;
}

//INT: ('0'[xboXBO])?[0-9_]+ ;
int64_t parse_int(std::string text) {
    std::transform(
        text.begin(), 
        text.end(), 
        text.begin(),
        [](char c) { return std::tolower(c); }
    );

    text.erase(std::remove(text.begin(), text.end(), '_'), text.end());

    if(text.starts_with("0x")) {
        return strtol(text.c_str() + 2, NULL, 16);
    } else if(text.starts_with("0o")) {
        return strtol(text.c_str() + 2, NULL, 8);
    } else if(text.starts_with("0b")) {
        return strtol(text.c_str() + 2, NULL, 2);
    } else {
        return strtol(text.c_str(), NULL, 10);
    }
}

//FLOAT: ( [0-9]+ '.' [0-9]* ) | ( '.' [0-9]+ ) ;
double parse_float(const std::string& text) {
    return std::stod(text);
}

bool parse_bool(const std::string& text) {
    if(text == "true") {
        return true;
    } else if(text == "false") {
        return false;
    } else {
        throw std::runtime_error{"Boolean parsed text was not a recognized keyword"};
    }
}

struct FuncDefStmt : Statement {
    std::string name;

    FuncDefStmt(std::string name) : name(name) {}

    void invoke(InvocationContext& context) override {
        // We actually dont need to do anything here
    }
};

struct VariableDeclarationStmt : Statement {
    VariableDeclarationStmt(
        std::shared_ptr<VariableRetriever> variable,
        std::shared_ptr<ValueRetriever> value
    ) : variable_(variable), value_(value) {
        if(variable->is_const() && !value) {
            throw std::runtime_error{"Const variable '" + variable->name() + "' not initialized"};
        }
    }

    void invoke(InvocationContext& ctx) override {
        if(variable_->is_persist()) {
            if(!persistInitialized_) {
                auto value = value_->retrieve(ctx);
                variable_->set_value(ctx, value);
                persistInitialized_ = true;
            }
        } else {
            auto value = value_->retrieve(ctx);
            variable_->set_value(ctx, value);
        }
    }

private:
    std::shared_ptr<VariableRetriever> variable_;
    std::shared_ptr<ValueRetriever> value_;
    bool persistInitialized_ = false;
};

struct ExprStmt : Statement {
    ExprStmt(
        std::shared_ptr<ValueRetriever> expression
    ) : expression_(expression) { }

    void invoke(InvocationContext& ctx) override {
        expression_->retrieve(ctx);
    }

private:
    std::shared_ptr<ValueRetriever> expression_;
};


struct StatementExecutingValueRetriever : public ValueRetriever {
    StatementExecutingValueRetriever(
        std::vector<std::shared_ptr<Statement>> stmts,
        std::shared_ptr<ValueRetriever> expr
   ) : statements_(stmts), expr_(expr) {}

    UnknownDataTypeContainer 
    retrieve(InvocationContext& value) const override {
        for(auto stmt : statements_) {
            stmt->invoke(value);
        }

        return expr_->retrieve(value);
    }

private:
    std::vector<std::shared_ptr<Statement>> statements_;
    std::shared_ptr<ValueRetriever> expr_;
};

} /* namespace anonymous */


siplus_visitor::siplus_visitor(
    std::shared_ptr<SIPlusParserContext> context, 
    const antlr4::BufferedTokenStream& tokens
) : context_(context), buildContext_(), tokens_(tokens) {
    scopeStack_.push(buildContext_.scopes.root);
}

std::any siplus_visitor::visitString(StringInterpolatorParser::StringContext *node) {
    std::stringstream ss;

    auto stop = node->stop->getTokenIndex();
    for(int i = node->start->getTokenIndex() + 1; i < stop; i++) {
        antlr4::Token *token = tokens_.get(i);
        if(token->getType() == StringInterpolatorLexer::STRING_ESCAPE) {
            ss << get_escape(token->getText().substr(1));
        } else {
            ss << token->getText();
        }
    }

    currentValue_ = make_data<types::StringType>(ss.str());

    return {};
}

std::any siplus_visitor::visitInteger(StringInterpolatorParser::IntegerContext *node) {
    int64_t intVal = parse_int(node->getText());

    if(node->HYPHEN()) {
        intVal = -intVal;
    }

    currentValue_ = make_data<types::IntegerType>(intVal);

    return {};
}

std::any siplus_visitor::visitFloat(StringInterpolatorParser::FloatContext *node) {
    double floatVal = parse_float(node->getText());

    if(node->HYPHEN()) {
        floatVal = -floatVal;
    }

    currentValue_ = make_data<types::FloatType>(floatVal);

    return {};
}

std::any siplus_visitor::visitBoolean(StringInterpolatorParser::BooleanContext *node) {
    currentValue_ = make_data<types::BoolType>(parse_bool(node->getText()));

    return {};
}

std::any siplus_visitor::visitNull(StringInterpolatorParser::NullContext *ctx) {
    currentValue_ = UnknownDataTypeContainer{};

    return {};
}

std::any siplus_visitor::visitArray(StringInterpolatorParser::ArrayContext *ctx) {
    auto exprCtxs = ctx->expr();
    std::vector<std::shared_ptr<ValueRetriever>> vals;
    vals.reserve(exprCtxs.size());

    std::transform(
        exprCtxs.begin(), 
        exprCtxs.end(), 
        std::back_inserter(vals),
        [this](auto *ctx) { 
            visit(ctx); 
            return consumeExpr();
        }
    );

    currentExpression_ = detail::make_retriever<LiteralArrayValueRetriever>(vals);

    return {};
}

std::any siplus_visitor::visitCall(StringInterpolatorParser::CallContext *ctx) {
    auto parentVal = consumeExpr();
    const bool isCustom = static_cast<bool>(ctx->AT());
    const auto name = ctx->ID()->getText();
    const auto exprCtxs = ctx->unpiped_expression();
    std::shared_ptr<ValueRetriever> result;
    std::vector<std::shared_ptr<ValueRetriever>> args;
    args.reserve(exprCtxs.size());

    std::transform(
        exprCtxs.begin(), 
        exprCtxs.end(), 
        std::back_inserter(args), 
        [this](auto *ctx) {
            visit(ctx); 
            return consumeExpr();
        }
    );

    if(isCustom) {
        auto function = currentScope()->getVariable(name);

        currentExpression_ = detail::make_retriever<InvokeCallableValueRetriever>(
            function, parentVal, args
        );
    } else {
        currentExpression_ = context_->function(name).value(parentVal, args);
    }

    return {};
}

std::any siplus_visitor::visitVariable(StringInterpolatorParser::VariableContext *ctx) {
    const auto name = ctx->ID()->getText();
    const auto variable = currentScope()->getVariable(name);

    currentExpression_ = std::static_pointer_cast<ValueRetriever>(variable);

    return {};
}

std::any siplus_visitor::visitFunction_definition(StringInterpolatorParser::Function_definitionContext *ctx) {
    const auto scope = pushScope();
    std::string name = "(anonymous)";
    if(auto nameCtx = ctx->ID()) {
        name = nameCtx->getText();
    }

    FunctionInfo info = FunctionInfo{
        .name = name,
        .scope = scope,
        .requiredCount = 0,
        .parameters = {},
    };

    VariableOpts paramDeclareOpts;

    if(const auto parameterCtxs = ctx->function_parameters(); parameterCtxs) {
        auto parameterDefinitions = parameterCtxs->function_parameter();
        bool optionalFound = false;
        size_t requiredCount = 0;

        info.parameters.reserve(parameterDefinitions.size());

        for(auto param : parameterDefinitions) {
            const bool required = !param->QUESTION();
            const auto name = param->ID()->getText();
            info.parameters.emplace_back(ParameterInfo{
                .name = name,
                .variable = scope->declareVariable(name, paramDeclareOpts),
            });

            if(optionalFound && required) {
                throw std::runtime_error{"Non-optional parameters cannot appear after an optional parameter."};
            }

            optionalFound = optionalFound || !required;
            if(!optionalFound) {
                requiredCount++;
            }
        }
    }

    visit(ctx->unpiped_expression());
    info.retriever = consumeExpr();

    popScope();

    currentValue_ = UnknownDataTypeContainer{ 
        std::make_shared<types::FunctionType>(), 
        new FunctionInfo(std::move(info)),
        [](void* ptr) { delete reinterpret_cast<FunctionInfo*>(ptr); }
    };

    return {};
}

std::any siplus_visitor::visitVariable_declaration(StringInterpolatorParser::Variable_declarationContext *ctx) {
    const auto name = ctx->ID()->getText();
    VariableOpts opts{
        .is_persist = static_cast<bool>(ctx->PERSIST()),
        .is_const = static_cast<bool>(ctx->CONST()),
    };
    std::shared_ptr<VariableRetriever> variable = currentScope()->declareVariable(name, opts);
    std::shared_ptr<ValueRetriever> value;

    if(auto expr = ctx->expr(); expr) {
        visit(expr);
        value = consumeExpr();
    }

    currentStatement_ = std::make_unique<VariableDeclarationStmt>(variable, value);

    return {};
}

std::any siplus_visitor::visitStatementExpression(StringInterpolatorParser::StatementExpressionContext *ctx) {
    visit(ctx->expr());
    currentStatement_ = std::make_unique<ExprStmt>(consumeExpr());

    return {};
}

std::any siplus_visitor::visitStatementFunctionDefinition(StringInterpolatorParser::StatementFunctionDefinitionContext *ctx) {
    std::string name;
    if(auto nameCtx = ctx->function_definition()->ID(); nameCtx) {
        name = nameCtx->getText();
    } else {
        throw SIPlusException{
            SIPlusError::PARSE_ERROR,
            "Function declaration does not have a name"
        };
    }
    
    visit(ctx->function_definition());
    auto expression = detail::make_retriever<LiteralValueRetriever>(consumeValue());
    auto variable = currentScope()->declareVariable(name, {
        .is_persist = false,
        .is_const = true,
    });

    currentStatement_ = make_unique<VariableDeclarationStmt>(variable, expression);

    return {};
}

std::any siplus_visitor::visitBlock_contents(StringInterpolatorParser::Block_contentsContext *ctx) {
    const auto stmtCtxs = ctx->block_statement();
    std::vector<std::shared_ptr<Statement>> stmts;
    stmts.reserve(stmtCtxs.size());

    //Visit statements first, otherwise dependent variables may not be initialized
    std::ranges::transform(
        stmtCtxs,
        std::back_inserter(stmts), 
        [this](auto *ctx) { 
            visit(ctx); 
            return consumeStatement();
        }
    );

    // This must be called after the `transform` above are executed so that variable 
    // declarations are handled prior to expression parsing.
    visit(ctx->expr());
    currentExpression_ = detail::make_retriever<StatementExecutingValueRetriever>(stmts, consumeExpr());

    return {};
}

std::any siplus_visitor::visitBlock(StringInterpolatorParser::BlockContext *ctx) {
    auto scope = pushScope();
    visit(ctx->block_contents());

    auto contents = consumeExpr();
    currentExpression_ = detail::make_retriever<ScopedRetrieverWrapper>(scope, contents);

    popScope();

    return {};
}

std::any siplus_visitor::visitVariable_assignment(StringInterpolatorParser::Variable_assignmentContext *ctx) {
    std::string varName = ctx->ID()->getText();
    auto variable = currentScope()->getVariable(varName);

    visit(ctx->unpiped_expression());

    if(variable->is_const()) {
        throw ConstMutationException{varName};
    }

    currentExpression_ = detail::make_retriever<variable_assignment_retriever>(variable, consumeExpr());

    return {};
}


std::any siplus_visitor::visitExpressionDefault(StringInterpolatorParser::ExpressionDefaultContext *ctx) {
    currentExpression_ = detail::make_retriever<default_data_retriever>();

    return {};
}

std::any siplus_visitor::visitExpressionPrimitive(StringInterpolatorParser::ExpressionPrimitiveContext *ctx) {
    visit(ctx->primitive());

    currentExpression_ = detail::make_retriever<LiteralValueRetriever>(consumeValue());

    return {};
}

std::any siplus_visitor::visitExpressionSuffix(StringInterpolatorParser::ExpressionSuffixContext *ctx) {
    visit(ctx->unpiped_expression());
    auto expr = consumeExpr();

    if(auto indexCtx = ctx->indexer()) {
        visit(indexCtx->expr());
        auto index = consumeExpr();

        currentExpression_ = detail::make_retriever<indexer_value_retriever>(context_, expr, index);
    } else if(ctx->accessor()) {
        currentExpression_ = detail::make_retriever<AccessorValueRetriever>(expr, ctx->accessor()->ID()->getText());
    }

    return {};
}

std::any siplus_visitor::visitExpressionPrefixUnary(StringInterpolatorParser::ExpressionPrefixUnaryContext *ctx) {
    visit(ctx->unpiped_expression());

    std::function<UnknownDataTypeContainer (UnknownDataTypeContainer)> impl;
    if(ctx->BANG()) {
        impl = [](auto val) static { return make_data(!val); };
    } else if(ctx->HYPHEN()) {
        impl = [](auto val) static { return val * make_data(-1); };
    }

    currentExpression_ = detail::make_retriever<UnaryOperatorRetriever>(consumeExpr(), impl);

    return {};
}

std::any siplus_visitor::visitExpressionAddSubtract(StringInterpolatorParser::ExpressionAddSubtractContext *ctx) {
    visit(ctx->left);
    auto left = consumeExpr();

    visit(ctx->right);
    auto right = consumeExpr();

    const BinaryOperatorTypeExtension *extension;
    if(ctx->PLUS()) {
        extension = TypeInfo::Addable;
    } else if(ctx->HYPHEN()) {
        extension = TypeInfo::Subtractable;
    } else {
        throw std::runtime_error{"Invalid operator for add/subtract operation"};
    }

    currentExpression_ = detail::make_retriever<BinaryOperatorFunctionRetriever>(extension, left, right);

    return {};
}

std::any siplus_visitor::visitExpressionMultiplyDivide(StringInterpolatorParser::ExpressionMultiplyDivideContext *ctx) {
    visit(ctx->left);
    auto left = currentExpression_;

    visit(ctx->right);
    auto right = currentExpression_;

    const BinaryOperatorTypeExtension *extension;
    if(ctx->STAR()) {
        extension = TypeInfo::Multiplicable;
    } else if(ctx->SLASH()) {
        extension = TypeInfo::Divisible;
    } else {
        throw std::runtime_error{"Invalid operator for multiply/divide operation"};
    }

    currentExpression_ = detail::make_retriever<BinaryOperatorFunctionRetriever>(extension, left, right);

    return {};
}

std::any siplus_visitor::visitExpressionComparison(StringInterpolatorParser::ExpressionComparisonContext *ctx) {
    visit(ctx->left);
    auto left = consumeExpr();

    visit(ctx->right);
    auto right = consumeExpr();

    BinaryOperatorRetriever::impl_type impl;
    if(ctx->OPERATOR_EQUAL()) {
        impl = [](auto left, auto right) static { return make_data(left == right); };
    } else if(ctx->OPERATOR_NEQUAL()) {
        impl = [](auto left, auto right) static { return make_data(left != right); };
    } else if(ctx->ANGLE_BRACE_OPEN()) {
        impl = [](auto left, auto right) static { return make_data(left < right); };
    } else if(ctx->ANGLE_BRACE_CLOSE()) {
        impl = [](auto left, auto right) static { return make_data(left > right); };
    } else if(ctx->OPERATOR_LTE()) {
        impl = [](auto left, auto right) static { return make_data(left <= right); };
    } else if(ctx->OPERATOR_GTE()) {
        impl = [](auto left, auto right) static { return make_data(left >= right); };
    } else {
        throw std::runtime_error{"Invalid operator for comparison operation"};
    }

    currentExpression_ = detail::make_retriever<BinaryOperatorRetriever>(left, right, impl);

    return {};
}

std::any siplus_visitor::visitExpressionBoolean(StringInterpolatorParser::ExpressionBooleanContext *ctx) {
    visit(ctx->left);
    auto left = consumeExpr();

    visit(ctx->right);
    auto right = consumeExpr();

    std::function<UnknownDataTypeContainer (UnknownDataTypeContainer, UnknownDataTypeContainer)> impl;
    if(ctx->OPERATOR_AND()) {
        impl = [](auto left, auto right) static { return make_data(left && right); };
    } else if(ctx->OPERATOR_OR()) {
        impl = [](auto left, auto right) static { return make_data(left || right); };
    } else {
        throw std::runtime_error{"Invalid operator for logical operation"};
    }

    currentExpression_ = detail::make_retriever<BinaryOperatorRetriever>(left, right, impl);

    return {};
}

std::any siplus_visitor::visitExpressionPipedSuffix(StringInterpolatorParser::ExpressionPipedSuffixContext *ctx) {
    visit(ctx->expr());
    auto expr = consumeExpr();

    for(auto child : ctx->children) {
        if(auto indexer = dynamic_cast<StringInterpolatorParser::IndexerContext*>(child); indexer != nullptr) {
            visit(indexer->expr());
            auto index = consumeExpr();

            expr = detail::make_retriever<indexer_value_retriever>(context_, expr, index);
        } else if(auto accessor = dynamic_cast<StringInterpolatorParser::AccessorContext*>(child); accessor != nullptr) {
            expr = detail::make_retriever<AccessorValueRetriever>(expr, accessor->ID()->getText());
        }
    }

    currentExpression_ = expr;

    return {};
}

std::any siplus_visitor::visitExpressionPipedInvocation(StringInterpolatorParser::ExpressionPipedInvocationContext *ctx) {
    visit(ctx->expr());
    return visit(ctx->call());
}

std::any siplus_visitor::visitExpressionFunctionDefinition(StringInterpolatorParser::ExpressionFunctionDefinitionContext *ctx) {
    visit(ctx->function_definition());
    currentExpression_ = detail::make_retriever<LiteralValueRetriever>(consumeValue());

    return {};
}

std::any siplus_visitor::visitInterpolated_eval(StringInterpolatorParser::Interpolated_evalContext *ctx) {
    visit(ctx->block_contents());

    currentStep_ = std::make_unique<text::ValueRetrieverConstructorStep>(context_, consumeExpr());

    return {};
}

std::any siplus_visitor::visitInterpolated_loop(StringInterpolatorParser::Interpolated_loopContext *ctx) {
    visit(ctx->block_contents());
    auto iterable = consumeExpr();

    auto scope = pushScope();
    visit(ctx->interpolated_string());
    popScope();

    currentStep_ = std::make_unique<text::RepeatedConstructorConstructorStep>(scope, iterable, consumeConstructor());

    return {};
}

std::any siplus_visitor::visitInterpolated_conditional(StringInterpolatorParser::Interpolated_conditionalContext *ctx) {
    const auto elseifCtxs = ctx->interpolated_conditional_elseif();
    text::ConditionalConstructorStep::pair_type mainPart;
    std::vector<text::ConditionalConstructorStep::pair_type> elseifParts;
    std::optional<text::ConditionalConstructorStep::pair_type> elsePart;

    // Parse initial {? ... } part
    {
        auto scope = pushScope();

        visit(ctx->interpolated_conditional_start()->block_contents());
        auto mainExpr = consumeExpr();

        visit(ctx->interpolated_string());

        mainPart = {scope, mainExpr, consumeConstructor()};

        popScope();
    }

    // Parse {?: ... } parts
    elseifParts.reserve(elseifCtxs.size());
    for(const auto elseifCtx : elseifCtxs) {
        auto scope = pushScope();

        visit(ctx->interpolated_conditional_start()->block_contents());
        auto condition = consumeExpr();

        visit(ctx->interpolated_string());

        elseifParts.push_back({scope, condition, consumeConstructor()});

        popScope();
    }

    // Parse the else part {: ... }
    if(auto elseCtx = ctx->interpolated_conditional_else(); elseCtx) {
        std::shared_ptr<ValueRetriever> elseInit;
        auto scope = pushScope();

        if(auto blockContents = elseCtx->block_contents(); blockContents) {
            visit(blockContents);
            elseInit = consumeExpr();
        }

        visit(elseCtx->interpolated_string());

        elsePart = { scope, elseInit, consumeConstructor()};

        popScope();
    }

    currentStep_ = std::make_unique<text::ConditionalConstructorStep>(
        std::move(mainPart), 
        std::move(elseifParts), 
        std::move(elsePart)
    );

    return {};
}

std::any siplus_visitor::visitInterpolated_normal(StringInterpolatorParser::Interpolated_normalContext *ctx) {
    std::stringstream ss;

    auto stop = ctx->stop->getTokenIndex();
    for(int i = ctx->start->getTokenIndex(); i <= stop; i++) {
        antlr4::Token *token = tokens_.get(i);
        if(token->getType() == StringInterpolatorLexer::NORMAL_ESCAPE) {
            ss << get_escape(token->getText().substr(1));
        } else {
            ss << token->getText();
        }
    }

    currentStep_ = std::make_unique<text::LiteralConstructorStep>(ss.str());

    return {};
}

std::any siplus_visitor::visitInterpolated_string(StringInterpolatorParser::Interpolated_stringContext *ctx) {
    auto constructor = std::make_unique<text::TextConstructor>();

    for(auto step : ctx->interpolated_part()) {
        visit(step);
        constructor->addStep(consumeStep());
    }

    currentConstructor_ = std::move(constructor);

    return {};
}

std::shared_ptr<ScopeInfo> siplus_visitor::currentScope() const {
    return scopeStack_.top();
}

std::shared_ptr<ScopeInfo> siplus_visitor::rootScope() const {
    return buildContext_.scopes.root;
}

std::shared_ptr<ScopeInfo> siplus_visitor::pushScope() {
    auto scope = buildContext_.scopes.createScope(currentScope());
    scopeStack_.push(scope);
    return scope;
}

std::shared_ptr<ScopeInfo> siplus_visitor::popScope() {
    auto scope = currentScope();
    scopeStack_.pop();
    return scope;
}

}

