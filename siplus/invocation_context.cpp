#include "invocation_context.hxx"
#include "siplus/context.hxx"
#include "siplus/error.hxx"
#include <iostream>

namespace SIPLUS_NAMESPACE {

bool InvocationContextStorage::variableIsSet(long scopeId, std::string name) {
    if(scopeId != scopeId_) {
        if(parent_) {
            return parent_->variableIsSet(scopeId, name);
        } else {
            return false;
        }
    }

    return storage_.contains(name);
}

UnknownDataTypeContainer 
InvocationContextStorage::getVariable(long scopeId, std::string name) const {
    if(scopeId != scopeId_) {
        if(parent_) {
            return parent_->getVariable(scopeId, name);
        } else {
            throw VariableNotDeclaredException{name};
        }
    }

    return storage_[name];
}

void
InvocationContextStorage::setVariable(
    long scopeId,
    std::string name, 
    const UnknownDataTypeContainer& value
) {
    if(scopeId != scopeId_) {
        if(parent_) {
            parent_->setVariable(scopeId, name, value);
            return;
        } else {
            throw VariableNotDeclaredException{name};
        }
    }

    storage_[name] = value;
}

InvocationContextImpl::InvocationContextImpl(
    std::shared_ptr<InvocationContext> parent,
    std::shared_ptr<ScopeInfo> scope,
    UnknownDataTypeContainer defaultData
) : default_(defaultData), scope(scope), parent_(parent) { 
    InvocationContextStorage *parentStorage = nullptr;
    if(parent_) {
        parentStorage = parent_->storage();
    }

    storage_ = std::make_unique<InvocationContextStorage>(parentStorage, scope->scopeId);
}

UnknownDataTypeContainer InvocationContextImpl::defaultData() const {
    return default_;
}

const InvocationContextStorage *InvocationContextImpl::storage() const {
    return storage_.get();
}

InvocationContextStorage *InvocationContextImpl::storage() {
    return storage_.get();
}

} /* SIPLUS_NAMESPACE */
