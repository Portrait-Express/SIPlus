#pragma once
#include "siplus/context.hxx"
#include <memory>
#ifndef INCLUDE_SIPLUS_SCOPE_HXX_
#define INCLUDE_SIPLUS_SCOPE_HXX_

#include "variable.hxx"

namespace SIPLUS_NAMESPACE {

struct VariableOpts;
struct VariableRetriever;
struct ScopeManager;

struct ScopeInfo : public std::enable_shared_from_this<ScopeInfo> {
    ScopeInfo();
    ScopeInfo(long scopeId, std::shared_ptr<ScopeInfo> parent);

    bool isRoot() const;

    std::shared_ptr<VariableRetriever> getVariable(const std::string& name) const;
    std::shared_ptr<VariableRetriever> declareVariable(const std::string& name, const VariableOpts& info);

    Function* getFunction(const std::string& name) const;
    void declareFunction(const std::string& name, std::unique_ptr<Function> function);

    std::shared_ptr<InvocationContext> wrapContext(std::shared_ptr<InvocationContext> parent);

    std::shared_ptr<InvocationContext> wrapContext(
        std::shared_ptr<InvocationContext> parent, 
        UnknownDataTypeContainer defaultData
    );

    const long scopeId;
    const std::shared_ptr<ScopeInfo> parent;

private:
    std::unordered_map<std::string, std::shared_ptr<VariableRetriever>> variables_;
    std::unordered_map<std::string, std::unique_ptr<Function>> functions_;
};

struct ScopeManager {
    ScopeManager();

    std::shared_ptr<ScopeInfo> createScope(std::shared_ptr<ScopeInfo> parent = nullptr);

    const std::shared_ptr<ScopeInfo> root;

private:
    long lastScopeId_ = 0;
    std::unordered_map<long, std::shared_ptr<ScopeInfo>> scopes_;
};

} /* namespace SIPLUS_NAMESPACE */

#endif  // INCLUDE_SIPLUS_SCOPE_HXX_
