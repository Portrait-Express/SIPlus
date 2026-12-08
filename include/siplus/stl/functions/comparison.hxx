#pragma once
#ifndef INCLUDE_FUNCTIONS_COMPARISON_HXX_
#define INCLUDE_FUNCTIONS_COMPARISON_HXX_

#include <memory>
#include <vector>

#include "siplus/config.h"
#include "siplus/context.hxx"

namespace SIPLUS_NAMESPACE {
namespace stl {


/**
 * @brief Implementation for the 'lt' function
 */
struct SIPLUS_EXPORT LessThanFunction : Function {
    LessThanFunction() : Function("lt") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * @brief Implementation for the 'gt' function
 */
struct SIPLUS_EXPORT GreaterThanFunction : Function {
    GreaterThanFunction() : Function("gt") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * @brief Implementation for the 'lte' function
 */
struct SIPLUS_EXPORT LessThanEqualFunction : Function {
    LessThanEqualFunction() : Function("lte") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * @brief Implementation for the 'gte' function.
 */
struct SIPLUS_EXPORT GreaterThanEqualFunction : Function {
    GreaterThanEqualFunction() : Function("gte") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * @brief Implementation for the 'eq' function
 */
struct SIPLUS_EXPORT EqualsFunction : Function {
    EqualsFunction() : Function("eq") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * @brief Implementation for the 'neq' function
 */
struct SIPLUS_EXPORT NotEqualsFunction : Function {
    NotEqualsFunction() : Function("neq") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * @brief Implementation for the 'cmp' function. 
 */
struct SIPLUS_EXPORT CompareFunction : Function {
    CompareFunction() : Function("cmp") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};


} /* stl */
} /* SIPLUS_NAMESPACE */


#endif  // INCLUDE_FUNCTIONS_COMPARISON_HXX_
