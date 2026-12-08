#pragma once
#ifndef INCLUDE_FUNCTIONS_ARITHMETIC_HXX_
#define INCLUDE_FUNCTIONS_ARITHMETIC_HXX_

#include <memory>

#include "siplus/config.h"
#include "siplus/context.hxx"

namespace SIPLUS_NAMESPACE {
namespace stl {

struct SIPLUS_EXPORT AddFunction : Function {
    AddFunction() : Function("add") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent,
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

struct SIPLUS_EXPORT SubtractFunction : Function {
    SubtractFunction() : Function("sub") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent,
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

struct SIPLUS_EXPORT MultiplyFunction : Function {
    MultiplyFunction() : Function("mul") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent,
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

struct SIPLUS_EXPORT DivideFunction : Function {
    DivideFunction() : Function("div") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent,
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

} /* stl */
} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_FUNCTIONS_ARITHMETIC_HXX_
