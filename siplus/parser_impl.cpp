#include "ANTLRInputStream.h"
#include "BaseErrorListener.h"
#include "BufferedTokenStream.h"
#include "DFA.h"
#include "Recognizer.h"

#include "scope.hxx"
#include "siplus/context.hxx"
#include "siplus/parser.hxx"

#include "generated/StringInterpolatorLexer.h"
#include "generated/StringInterpolatorParser.h"
#include "text.hxx"
#include "visitors/siplus_visitor.hxx"
#include "invocation_context.hxx"
#include "parser_impl.hxx"

#include <sstream>

namespace SIPLUS_NAMESPACE {

namespace {

struct ErrorListener : public antlr4::BaseErrorListener {

    void syntaxError(
        antlr4::Recognizer *recognizer, 
        antlr4::Token * offendingSymbol, 
        size_t line, 
        size_t charPositionInLine,
        const std::string &msg, 
        std::exception_ptr e) override;

    void reportAmbiguity(
        antlr4::Parser *recognizer, 
        const antlr4::dfa::DFA &dfa, 
        size_t startIndex, 
        size_t stopIndex, bool exact,
        const antlrcpp::BitSet &ambigAlts, 
        antlr4::atn::ATNConfigSet *configs) override;

    void reportAttemptingFullContext(
        antlr4::Parser *recognizer, 
        const antlr4::dfa::DFA &dfa, 
        size_t startIndex, 
        size_t stopIndex,
        const antlrcpp::BitSet &conflictingAlts, 
        antlr4::atn::ATNConfigSet *configs) override;

    void reportContextSensitivity(
        antlr4::Parser *recognizer, 
        const antlr4::dfa::DFA &dfa, 
        size_t startIndex, 
        size_t stopIndex,
        size_t prediction, 
        antlr4::atn::ATNConfigSet *configs) override;

};

void ErrorListener::syntaxError(
    antlr4::Recognizer *recognizer, 
    antlr4::Token * offendingSymbol, 
    size_t line, 
    size_t charPositionInLine,
    const std::string &msg, 
    std::exception_ptr e) {

    std::stringstream ss;
    ss << "line " << line << ':' << charPositionInLine << ' ' << msg;

    throw std::runtime_error{ss.str()};
}

void ErrorListener::reportAmbiguity(
    antlr4::Parser *recognizer, 
    const antlr4::dfa::DFA &dfa, 
    size_t startIndex, 
    size_t stopIndex, bool exact,
    const antlrcpp::BitSet &ambigAlts, 
    antlr4::atn::ATNConfigSet *configs) {

}

void ErrorListener::reportAttemptingFullContext(
    antlr4::Parser *recognizer, 
    const antlr4::dfa::DFA &dfa, 
    size_t startIndex, 
    size_t stopIndex,
    const antlrcpp::BitSet &conflictingAlts, 
    antlr4::atn::ATNConfigSet *configs) {

}

void ErrorListener::reportContextSensitivity(
    antlr4::Parser *recognizer, 
    const antlr4::dfa::DFA &dfa, 
    size_t startIndex, 
    size_t stopIndex,
    size_t prediction, 
    antlr4::atn::ATNConfigSet *configs) {

}

std::shared_ptr<InvocationContext> makeContext(
    const std::shared_ptr<ScopeInfo>& rootScope,
    const UnknownDataTypeContainer& defaultData, 
    const Extras& extra
) {
    auto context = std::make_shared<InvocationContextImpl>(nullptr, rootScope, defaultData);

    for(auto [k, v] : extra) {
        auto var = rootScope->getVariable(k);
        if(!var) { continue; }

        var->set_value(*context, v);
    }

    return context;
}

/**
 * @brief Implementation class for an `Expression`.
 */
class ExpressionImpl : public Expression {
public:
    ExpressionImpl(
        std::shared_ptr<ScopeInfo> rootScope,
        std::shared_ptr<ValueRetriever> retriever
    ) : rootScope_(rootScope), retriever_(retriever) {}

    UnknownDataTypeContainer invoke(
        UnknownDataTypeContainer defaultData, 
        const Extras& extra
    ) const override;

private:
    std::shared_ptr<ScopeInfo> rootScope_;
    std::shared_ptr<ValueRetriever> retriever_;
};
    
UnknownDataTypeContainer ExpressionImpl::invoke(
    UnknownDataTypeContainer defaultData, 
    const Extras& extra
) const {
    auto context = makeContext(rootScope_, defaultData, extra);
    return retriever_->retrieve(*context);
}

/**
 * @brief Implementation class for a `Template`.
 */
class TemplateImpl : public Template {
public:
    TemplateImpl(
        std::shared_ptr<ScopeInfo> rootScope,
        std::unique_ptr<text::TextConstructor> constructor
    ) : rootScope_(rootScope), constructor_(std::move(constructor)) {}

    std::string construct(
        UnknownDataTypeContainer defaultData, 
        const Extras& extra
    ) const override;

private:
    std::shared_ptr<ScopeInfo> rootScope_;
    std::unique_ptr<text::TextConstructor> constructor_;
};
    
std::string TemplateImpl::construct(
    UnknownDataTypeContainer defaultData, 
    const Extras& extra
) const {
    auto context = makeContext(rootScope_, defaultData, extra);
    return constructor_->construct(*context);
}

} /* namespace anonymous */


Parser::Parser() {
    impl_ = std::make_unique<ParserImpl>();
}

Parser::~Parser() {
    //Add destructor here because Impl class must be complete when unique_ptr 
    //is destroyed.
} 

std::unique_ptr<Template> Parser::get_interpolation(const std::string& text) const {
    return impl_->get_interpolation(text, ParseOpts{});
}

std::unique_ptr<Template> Parser::get_interpolation(const std::string& text, const ParseOpts& opts) const {
    return impl_->get_interpolation(text, opts);
}

std::unique_ptr<Expression> Parser::get_expression(const std::string& text) const {
    return impl_->get_expression(text, ParseOpts{});
}

std::unique_ptr<Expression> Parser::get_expression(const std::string& text, const ParseOpts& opts) const {
    return impl_->get_expression(text, opts);
}

SIPlusParserContext& Parser::context() {
    return impl_->context();
}

const SIPlusParserContext& Parser::context() const {
    return impl_->context();
}

ParserImpl::ParserImpl() {
    context_ = std::make_shared<SIPlusParserContext>();
}

std::unique_ptr<Template> ParserImpl::get_interpolation(const std::string& text, const ParseOpts& opts) const {
    antlr4::ANTLRInputStream stream{text};
    StringInterpolatorLexer lexer{&stream};
    antlr4::BufferedTokenStream tokens{&lexer};
    StringInterpolatorParser parser{&tokens};

    ErrorListener errors;
    lexer.removeErrorListeners();
    parser.removeErrorListeners();
    lexer.addErrorListener(&errors);
    parser.addErrorListener(&errors);

    auto tree = parser.interpolated_string();
    auto visitor = getVisitor(tokens, opts);
    visitor.visit(tree);
    
    return std::make_unique<TemplateImpl>(visitor.rootScope(), visitor.consumeConstructor());
}

std::unique_ptr<Expression> ParserImpl::get_expression(const std::string& text, const ParseOpts& opts) const {
    antlr4::ANTLRInputStream stream{text};
    StringInterpolatorLexer lexer{&stream};
    antlr4::BufferedTokenStream tokens{&lexer};
    StringInterpolatorParser parser{&tokens};
    ErrorListener errors;

    lexer.removeErrorListeners();
    parser.removeErrorListeners();
    lexer.addErrorListener(&errors);
    parser.addErrorListener(&errors);
    
    lexer.mode = StringInterpolatorLexer::TEMPLATE;

    auto tree = parser.program_expression();
    auto visitor = getVisitor(tokens, opts);
    visitor.visit(tree->block_contents());

    return std::make_unique<ExpressionImpl>(visitor.rootScope(), visitor.consumeExpr());
}

siplus_visitor ParserImpl::getVisitor(const antlr4::BufferedTokenStream& tokens, const ParseOpts& opts) const {
    siplus_visitor visitor{context_, tokens};
    
    for(auto global : opts.globals) {
        visitor.rootScope()->declareVariable(global, VariableOpts{});
    }

    return visitor;
}

const SIPlusParserContext& ParserImpl::context() const {
    return *context_;
}

SIPlusParserContext& ParserImpl::context() {
    return *context_;
}

}
