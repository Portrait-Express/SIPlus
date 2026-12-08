#pragma once
#ifndef INCLUDE_FUNCTIONS_TYPE_HXX_
#define INCLUDE_FUNCTIONS_TYPE_HXX_

#include "siplus/config.h"
#include "siplus/context.hxx"

namespace SIPLUS_NAMESPACE {
namespace stl {

/**
 * struct type_function - Function to get the type name of the parameter
 */
struct SIPLUS_EXPORT type_function : Function {
    type_function() : Function("type") {}

    virtual std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent,
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};
    
} /* stl */
} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_FUNCTIONS_TYPE_HXX_
