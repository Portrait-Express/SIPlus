#pragma once
#include <memory>
#ifndef INCLUDE_TEXT_TEXT_HXX_
#define INCLUDE_TEXT_TEXT_HXX_

#include "siplus/config.h"
#include "scope.hxx"

namespace SIPLUS_NAMESPACE {
namespace text {

/**
 * @brief This is one step in the TextConstructor sequence
 */
class SIPLUS_EXPORT TextConstructorStep {
public:
    /**
     * @brief Get the next part of the Template to append to the text
     *
     * @param[in] value The InvocationContext
     * @return The next part of the template
     */
    virtual std::string getPart(InvocationContext& value) = 0;

    virtual ~TextConstructorStep() = default;
};
    
/**
 * @brief An object representing a string template.
 */
class SIPLUS_EXPORT TextConstructor {
public:
    /**
     * @brief Add a step to the constructor.
     *
     * @param[in] step The constructor step
     */
    void addStep(std::unique_ptr<TextConstructorStep>);

    std::string construct(InvocationContext& context) const;

private:
    std::vector<std::unique_ptr<TextConstructorStep>> steps_;
};

/**
 * @brief Returns the same chunk of text every time.
 */
class SIPLUS_EXPORT LiteralConstructorStep : public TextConstructorStep {
public:
    /**
     * @brief Create a new LiteralConstructorStep
     *
     * @param[in] part The text to return
     */
    explicit LiteralConstructorStep(std::string part);

    virtual std::string getPart(InvocationContext& value) override;

private:
    std::string part_;
};

/**
 * @brief Uses the direct output from a ValueRetriever as the return step. Converts
 * the value from the ValueRetriever to a string using any viable converter found in 
 * the context.
 */
class SIPLUS_EXPORT ValueRetrieverConstructorStep : public TextConstructorStep {
public:
    explicit ValueRetrieverConstructorStep(
        std::shared_ptr<SIPlusParserContext> context, std::shared_ptr<ValueRetriever> retriever);

    std::string getPart(InvocationContext& value) override;

private:
    std::shared_ptr<ValueRetriever> retriever_;
    std::shared_ptr<SIPlusParserContext> context_;
};

/**
 * @brief This contains a nested TextConstructor, and a ValueRetriever, which *should* 
 * return an object that is iterable. The nested constructor will be called for each item
 * in the iterator, and concatenated, and returned.
 */
class SIPLUS_EXPORT RepeatedConstructorConstructorStep : public TextConstructorStep {
public:
    /**
     * @brief Create a new RepeatedConstructorConstructorStep
     *
     * @param[[TODO:direction]] context The ParserContext
     * @param[[TODO:direction]] retriever The Retriever that will return an iterable
     * @param[[TODO:direction]] sub The nested template to invoke
     */
    explicit RepeatedConstructorConstructorStep(
        std::shared_ptr<ScopeInfo> scope,
        std::shared_ptr<ValueRetriever> retriever,
        std::unique_ptr<text::TextConstructor> sub
    );

    std::string getPart(InvocationContext& value) override;

private:
    std::shared_ptr<ScopeInfo> scope_;
    std::shared_ptr<ValueRetriever> retriever_;
    std::unique_ptr<TextConstructor> sub_;
};

/**
 * @brief Includes a chunk of text only if the condition is true or, optionally, an alternate 
 * text chunk.
 */
class SIPLUS_EXPORT ConditionalConstructorStep : public TextConstructorStep {
public:
    using pair_type = std::tuple<std::shared_ptr<ScopeInfo>, std::shared_ptr<ValueRetriever>, std::unique_ptr<TextConstructor>>;

    /**
     * @brief Create a new LiteralConstructorStep
     *
     * @param[in] conditions A list of conditions to test sequentially, and the TextConstructor to use when that 
     * condition is true.
     * @param[in] elseText The text to include if no condition matched.
     */
    ConditionalConstructorStep(
        pair_type mainCondition,
        std::vector<pair_type> elseifParts,
        std::optional<pair_type> elsePart
    );

    virtual std::string getPart(InvocationContext& value) override;

private:
    pair_type mainCondition_;
    std::vector<pair_type> elseifParts_;
    std::optional<pair_type> elsePart_;
};

} /* text */
} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_TEXT_TEXT_HXX_
