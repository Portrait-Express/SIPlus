#include <memory>
#include <sstream>

#include "invocation_context.hxx"
#include "text.hxx"

namespace SIPLUS_NAMESPACE {
namespace text {

void TextConstructor::addStep(std::unique_ptr<TextConstructorStep> step) {
    steps_.push_back(std::move(step));
}

std::string TextConstructor::construct(InvocationContext& context) const {
    std::stringstream ss;

    for(auto& step : steps_) {
        ss << (*step).getPart(context);
    }

    return ss.str();
}

LiteralConstructorStep::LiteralConstructorStep(std::string val) : part_(val) {}

std::string LiteralConstructorStep::getPart(InvocationContext&) {
    return part_;
}

RepeatedConstructorConstructorStep::RepeatedConstructorConstructorStep(
    std::shared_ptr<ScopeInfo> scope,
    std::shared_ptr<ValueRetriever> retriever,
    std::unique_ptr<text::TextConstructor> sub
) : scope_(scope), retriever_(retriever), sub_(std::move(sub)) { }

std::string RepeatedConstructorConstructorStep::getPart(InvocationContext& val) {
    UnknownDataTypeContainer iterable = retriever_->retrieve(val);
    auto iterator = iterable.iterate();

    bool more = iterator->more();
    std::stringstream ss;

    while(more) {
        iterator->next();

        more = iterator->more();
        
        auto scopeContext = scope_->wrapContext(val.shared_from_this(), iterator->current());

        ss << sub_->construct(*scopeContext);
    }

    return ss.str();
}

ValueRetrieverConstructorStep::ValueRetrieverConstructorStep(
    std::shared_ptr<SIPlusParserContext> context, 
    std::shared_ptr<ValueRetriever> retriever
) : context_(context), retriever_(retriever) {}

std::string ValueRetrieverConstructorStep::getPart(InvocationContext& part) {
    auto value = retriever_->retrieve(part);

    if(!value.is<types::StringType>()) {
        value = value.convert<types::StringType>();
    }

    return value.as<types::StringType>();
}

ConditionalConstructorStep::ConditionalConstructorStep( 
    pair_type mainCondition,
    std::vector<pair_type> elseifParts,
    std::optional<pair_type> elsePart
) : mainCondition_(std::move(mainCondition)), 
    elseifParts_(std::move(elseifParts)), 
    elsePart_(std::move(elsePart)) {}

std::string ConditionalConstructorStep::getPart(InvocationContext& context) {
    auto& [ mainScope, mainCondition, mainText ] = mainCondition_;
    auto mainContext = mainScope->wrapContext(context.shared_from_this());

    // Main part
    if(mainCondition->retrieve(*mainContext)) {
        return mainText->construct(*mainContext);
    }

    // Else if parts
    for(auto& [ scope, condition, text ] : elseifParts_) {
        auto scopeContext = scope->wrapContext(context.shared_from_this());

        if(condition->retrieve(*scopeContext)) {
            return text->construct(*scopeContext);
        }
    }

    // Else part
    if(elsePart_) {
        auto& [ scope, pre, text ] = *elsePart_;
        auto scopeContext = scope->wrapContext(context.shared_from_this());

        if(pre) {
            pre->retrieve(*scopeContext);
        }

        return text->construct(*scopeContext);
    }

    return "";
}

} /* text */

} /* SIPLUS_NAMESPACE */
