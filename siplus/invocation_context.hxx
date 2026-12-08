#ifndef INCLUDE_SIPLUS_INVOCATION_CONTEXT_IMPL_HXX_
#define INCLUDE_SIPLUS_INVOCATION_CONTEXT_IMPL_HXX_

#include "scope.hxx"
#include "siplus/context.hxx"
#include <memory>
#include <unordered_map>

namespace SIPLUS_NAMESPACE {

struct InvocationContextStorage {
    InvocationContextStorage(long scopeId) : scopeId_(scopeId) {};
    InvocationContextStorage(InvocationContextStorage* parent, long scopeId) 
        : parent_(parent), scopeId_(scopeId) {};

    bool variableIsSet(long scopeId, std::string name);
    UnknownDataTypeContainer getVariable(long scopeId, std::string name) const;
    void setVariable(long scopeId, std::string name, const UnknownDataTypeContainer& value);

private:
    InvocationContextStorage *parent_;
    long scopeId_;
    mutable std::unordered_map<std::string, UnknownDataTypeContainer> storage_;
};

/**
 * struct ContextInvocationContext - This is the true class type of every InvocationContext.
 */
struct InvocationContextImpl : InvocationContext {
    friend class ContextInvocationContextBuilder;

    InvocationContextImpl(
        std::shared_ptr<InvocationContext> parent,
        std::shared_ptr<ScopeInfo> scope,
        UnknownDataTypeContainer defaultData
    );

    const std::shared_ptr<ScopeInfo> scope;

    UnknownDataTypeContainer defaultData() const override;
    const InvocationContextStorage *storage() const override;
    InvocationContextStorage *storage() override;

private:
    std::shared_ptr<InvocationContext> parent_;
    UnknownDataTypeContainer default_;
    std::unique_ptr<InvocationContextStorage> storage_;
    std::unordered_map<std::string, UnknownDataTypeContainer> variables_;
};

} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_SIPLUS_INVOCATION_CONTEXT_IMPL_HXX_
