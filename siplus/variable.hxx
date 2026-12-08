#pragma once
#ifndef INCLUDE_SIPLUS_VARIABLE_HXX_
#define INCLUDE_SIPLUS_VARIABLE_HXX_

#include "siplus/context.hxx"
#include "scope.hxx"

namespace SIPLUS_NAMESPACE {

struct ScopeInfo;
    
struct SIPLUS_EXPORT VariableOpts {
    bool is_persist:1 = false;
    bool is_const:1 = false;
};

struct SIPLUS_EXPORT VariableRetriever : public ValueRetriever {
    VariableRetriever(std::shared_ptr<ScopeInfo> scope) : scope(scope) {}

    const std::shared_ptr<ScopeInfo> scope;

    virtual bool is_persist() const = 0;
    virtual bool is_const() const = 0;
    virtual std::string name() const = 0;

    virtual void set_value(InvocationContext& context, UnknownDataTypeContainer value) = 0;
};

std::shared_ptr<VariableRetriever> createVariable(const std::string& name, std::shared_ptr<ScopeInfo>, const VariableOpts& opts);

} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_SIPLUS_VARIABLE_HXX_
