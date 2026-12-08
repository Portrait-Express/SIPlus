#ifndef INCLUDE_SIPLUS_EXPR_VISITOR_HXX_
#define INCLUDE_SIPLUS_EXPR_VISITOR_HXX_

#include <memory>
#include <stack>

#include "BufferedTokenStream.h"

#include "siplus/context.hxx"
#include "visitor.hxx"
#include "../text.hxx"
#include "../build_context.hxx"

namespace SIPLUS_NAMESPACE {

struct Statement {
    virtual void invoke(InvocationContext& context) = 0;

    virtual ~Statement() = default;
};

SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Variable_declarationContext, std::shared_ptr<Statement>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Function_definitionContext, std::shared_ptr<Statement>);

SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Block_statementContext, std::shared_ptr<Statement>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Block_contentsContext, std::shared_ptr<ValueRetriever>);

SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::PrimitiveContext, UnknownDataTypeContainer);

SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::CallContext, std::shared_ptr<ValueRetriever>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::BlockContext, std::shared_ptr<ValueRetriever>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::ArrayContext, std::shared_ptr<ValueRetriever>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::VariableContext, std::shared_ptr<ValueRetriever>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::ExprContext, std::shared_ptr<ValueRetriever>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Unpiped_expressionContext, std::shared_ptr<ValueRetriever>);

SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Interpolated_stmtContext, std::shared_ptr<text::TextConstructorStep>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Interpolated_normalContext, std::shared_ptr<text::TextConstructorStep>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Interpolated_partContext, std::shared_ptr<text::TextConstructorStep>);
SIPLUS_DECLARE_NODE_RESULT(StringInterpolatorParser::Interpolated_stringContext, std::unique_ptr<text::TextConstructor>);

class siplus_visitor : public SIPlusParseTreeVisitor {
public:
    siplus_visitor(
        std::shared_ptr<SIPlusParserContext> context, 
        const antlr4::BufferedTokenStream& tokens
    );

    std::any visitString(StringInterpolatorParser::StringContext *ctx) override;
    std::any visitFloat(StringInterpolatorParser::FloatContext *ctx) override;
    std::any visitInteger(StringInterpolatorParser::IntegerContext *ctx) override;
    std::any visitBoolean(StringInterpolatorParser::BooleanContext *ctx) override;
    std::any visitNull(StringInterpolatorParser::NullContext *ctx) override;

    std::any visitArray(StringInterpolatorParser::ArrayContext *ctx) override;

    std::any visitVariable(StringInterpolatorParser::VariableContext *ctx) override;

    std::any visitCall(StringInterpolatorParser::CallContext *ctx) override;
    std::any visitVariable_assignment(StringInterpolatorParser::Variable_assignmentContext *ctx) override;

    std::any visitVariable_declaration(StringInterpolatorParser::Variable_declarationContext *ctx) override;
    std::any visitFunction_definition(StringInterpolatorParser::Function_definitionContext *ctx) override;

    std::any visitStatementFunctionDefinition(StringInterpolatorParser::StatementFunctionDefinitionContext *ctx) override;
    std::any visitStatementExpression(StringInterpolatorParser::StatementExpressionContext *ctx) override;

    std::any visitBlock_contents(StringInterpolatorParser::Block_contentsContext *ctx) override;
    std::any visitBlock(StringInterpolatorParser::BlockContext *ctx) override;

    std::any visitExpressionDefault(StringInterpolatorParser::ExpressionDefaultContext *ctx) override;
    std::any visitExpressionPrimitive(StringInterpolatorParser::ExpressionPrimitiveContext *ctx) override;
    std::any visitExpressionSuffix(StringInterpolatorParser::ExpressionSuffixContext *ctx) override;
    std::any visitExpressionPrefixUnary(StringInterpolatorParser::ExpressionPrefixUnaryContext *ctx) override;
    std::any visitExpressionAddSubtract(StringInterpolatorParser::ExpressionAddSubtractContext *ctx) override;
    std::any visitExpressionMultiplyDivide(StringInterpolatorParser::ExpressionMultiplyDivideContext *ctx) override;
    std::any visitExpressionComparison(StringInterpolatorParser::ExpressionComparisonContext *ctx) override;
    std::any visitExpressionBoolean(StringInterpolatorParser::ExpressionBooleanContext *ctx) override;
    std::any visitExpressionPipedSuffix(StringInterpolatorParser::ExpressionPipedSuffixContext *ctx) override;
    std::any visitExpressionPipedInvocation(StringInterpolatorParser::ExpressionPipedInvocationContext *ctx) override;
    std::any visitExpressionFunctionDefinition(StringInterpolatorParser::ExpressionFunctionDefinitionContext *ctx) override;

    std::any visitInterpolated_eval(StringInterpolatorParser::Interpolated_evalContext *ctx) override;
    std::any visitInterpolated_loop(StringInterpolatorParser::Interpolated_loopContext *ctx) override;
    std::any visitInterpolated_conditional(StringInterpolatorParser::Interpolated_conditionalContext *ctx) override;

    std::any visitInterpolated_normal(StringInterpolatorParser::Interpolated_normalContext *ctx) override;

    std::any visitInterpolated_string(StringInterpolatorParser::Interpolated_stringContext *ctx) override;

    /**
     * @brief Get the current scope of the visitor.
     */
    std::shared_ptr<ScopeInfo> currentScope() const;

    /**
     * @brief Get the root scope of the visitor.
     */
    std::shared_ptr<ScopeInfo> rootScope() const;

    std::shared_ptr<ValueRetriever> consumeExpr() {
        auto tmp = currentExpression_;
        currentExpression_ = {};
        return tmp;
    }

    std::unique_ptr<text::TextConstructorStep> consumeStep() {
        return std::move(currentStep_);
    }

    UnknownDataTypeContainer consumeValue() {
        auto tmp = currentValue_;
        currentValue_ = {};
        return tmp;
    }

    std::unique_ptr<Statement> consumeStatement() {
        return std::move(currentStatement_);
    }

    std::unique_ptr<text::TextConstructor> consumeConstructor() {
        return std::move(currentConstructor_);
    }

private:
    
    /**
     * @brief Create a new scope inside the current one and enter it.
     */
    std::shared_ptr<ScopeInfo> pushScope();

    /**
     * @brief Go up a scope level.
     */
    std::shared_ptr<ScopeInfo> popScope();

    std::shared_ptr<SIPlusParserContext> context_;
    std::stack<std::shared_ptr<ScopeInfo>> scopeStack_;
    BuildContext buildContext_;
    const antlr4::BufferedTokenStream& tokens_;

    std::shared_ptr<ValueRetriever> currentExpression_;
    std::unique_ptr<text::TextConstructorStep> currentStep_;
    std::unique_ptr<text::TextConstructor> currentConstructor_;
    std::unique_ptr<Statement> currentStatement_;
    UnknownDataTypeContainer currentValue_;
};

}

#endif  // INCLUDE_SIPLUS_EXPR_VISITOR_HXX_
