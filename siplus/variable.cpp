#include "ConsoleErrorListener.h"
#include "invocation_context.hxx"
#include "scope.hxx"
#include "siplus/error.hxx"
#include "variable.hxx"

namespace SIPLUS_NAMESPACE {

/**
 * struct VariableRetrieverImpl - An instance of a normal variable.
 */
struct VariableRetrieverImpl : VariableRetriever {
    VariableRetrieverImpl(
        std::string name,
        std::shared_ptr<ScopeInfo> scope,
        bool is_const
    ) : VariableRetriever(scope), name_(name), is_const_(is_const) {}

    virtual bool is_persist() const override;
    virtual bool is_const() const override;
    virtual std::string name() const override;

    virtual UnknownDataTypeContainer retrieve(InvocationContext& value) const override;
    virtual void set_value(InvocationContext& context, UnknownDataTypeContainer value) override;

private:
    std::string name_;
    bool is_const_:1 = false;
};

bool VariableRetrieverImpl::is_persist() const { return false; }
bool VariableRetrieverImpl::is_const() const { return is_const_; }
std::string VariableRetrieverImpl::name() const { return name_; }

UnknownDataTypeContainer VariableRetrieverImpl::retrieve(
    InvocationContext& context
) const {
    return context.storage()->getVariable(scope->scopeId, name_);
}

void VariableRetrieverImpl::set_value(
    InvocationContext& context, 
    UnknownDataTypeContainer value
) {
    if(is_const() && context.storage()->variableIsSet(scope->scopeId, name_)) {
        throw ConstMutationException{name()};
    }

    context.storage()->setVariable(scope->scopeId, name_, value);
}





/**
 * struct PersistentVariableRetrieverImpl - A `persist` variable instance. This holds the actual data value 
 * independently of any other storage mechanism.
 */
struct PersistentVariableRetrieverImpl : VariableRetriever {
    PersistentVariableRetrieverImpl(
        std::string name,
        std::shared_ptr<ScopeInfo> scope,
        bool is_const
    ) : VariableRetriever(scope), name_(name), is_const_(is_const) {}

    virtual bool is_persist() const override;
    virtual bool is_const() const override;
    virtual std::string name() const override;

    UnknownDataTypeContainer retrieve(InvocationContext& context) const override;
    virtual void set_value(InvocationContext& context, UnknownDataTypeContainer value) override;

private:
    std::string name_;
    UnknownDataTypeContainer data_;
    bool is_const_:1 = false;
    bool initialized_:1 = false;
};

bool PersistentVariableRetrieverImpl::is_persist() const { return true; }
bool PersistentVariableRetrieverImpl::is_const() const { return is_const_; }
std::string PersistentVariableRetrieverImpl::name() const { return name_; }

UnknownDataTypeContainer 
PersistentVariableRetrieverImpl::retrieve(InvocationContext& context) const {
    return data_;
}

void PersistentVariableRetrieverImpl::set_value(
    InvocationContext& context, 
    UnknownDataTypeContainer value
) {
    if(is_const() && initialized_) {
        throw ConstMutationException{name()};
    }

    initialized_ = true;
    data_ = value;
}



std::shared_ptr<VariableRetriever> createVariable(
    const std::string& name, 
    std::shared_ptr<ScopeInfo> scope, 
    const VariableOpts& opts
) {
    std::shared_ptr<VariableRetriever> variable;

    if(opts.is_persist) {
        variable = std::make_shared<PersistentVariableRetrieverImpl>(name, scope, opts.is_const);
    } else {
        variable = std::make_shared<VariableRetrieverImpl>(name, scope, opts.is_const);
    }

    return variable;
}

} /* SIPLUS_NAMESPACE */
