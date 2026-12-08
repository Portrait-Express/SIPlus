#pragma once
#include "siplus/context.hxx"
#ifndef INCLUDE_TYPES_FUNCTION_HXX_
#define INCLUDE_TYPES_FUNCTION_HXX_

#include "../invocation_context.hxx"

namespace SIPLUS_NAMESPACE {

struct ParameterInfo {
    std::string name;
    std::shared_ptr<VariableRetriever> variable;
};
    
struct FunctionInfo {
    std::string name;
    std::shared_ptr<ScopeInfo> scope;
    size_t requiredCount;
    std::vector<ParameterInfo> parameters;
    std::shared_ptr<ValueRetriever> retriever;
};

SIPLUS_DEFINE_TYPE_INFO(FunctionInfo, types::FunctionType);

} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_TYPES_FUNCTION_HXX_
