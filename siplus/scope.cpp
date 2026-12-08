#include "scope.hxx"
#include "invocation_context.hxx"
#include "siplus/context.hxx"
#include "siplus/error.hxx"
#include "siplus/util.hxx"
#include "variable.hxx"

namespace SIPLUS_NAMESPACE {

ScopeInfo::ScopeInfo() : scopeId(0), parent(nullptr) {}
ScopeInfo::ScopeInfo(long scopeId, std::shared_ptr<ScopeInfo> parent) 
    : scopeId(scopeId), parent(parent) {}

bool ScopeInfo::isRoot() const { return parent == nullptr; }

std::shared_ptr<VariableRetriever> ScopeInfo::getVariable(const std::string& name) const {
    auto it = variables_.find(name);
    if(it != variables_.end()) {
        return it->second;
    }

    // Check parent second to handle shadowing
    if(parent) {
        return parent->getVariable(name);
    }

    throw VariableNotDeclaredException{name};
}

std::shared_ptr<VariableRetriever> ScopeInfo::declareVariable(const std::string& name, const VariableOpts& info) {
    // We explicitly DO NOT check if it exists in parent to allow for variable shadowing in deeper scopes.
    if(variables_.contains(name)) {
        throw SIPlusException{
            SIPlusError::ERR_SYMBOL_REDECLARATION,
            util::to_string("Variable '$", name, "' already declared in this scope.")
        };
    }
    
    auto variable = createVariable(name, shared_from_this(), info);
    variables_[name] = variable;

    return variable;
}

Function* ScopeInfo::getFunction(const std::string& name) const {
    auto it = functions_.find(name);
    if(it != functions_.end()) {
        return it->second.get();
    }

    // Check parent second to handle shadowing
    if(parent) {
        return parent->getFunction(name);
    }

    return nullptr;
}

void ScopeInfo::declareFunction(const std::string& name, std::unique_ptr<Function> function) {
    // We explicitly DO NOT check if it exists in parent to allow for variable shadowing in deeper scopes.
    if(functions_.contains(name)) {
        throw SIPlusException{
            SIPlusError::ERR_SYMBOL_REDECLARATION,
            util::to_string("Function '@", name, "' already declared in this scope.")
        };
    }
    
    functions_[name] = std::move(function);
}

std::shared_ptr<InvocationContext> ScopeInfo::wrapContext(
    std::shared_ptr<InvocationContext> parent, 
    UnknownDataTypeContainer defaultData
) {
    return std::make_shared<InvocationContextImpl>(parent, shared_from_this(), defaultData);
}

std::shared_ptr<InvocationContext> ScopeInfo::wrapContext(std::shared_ptr<InvocationContext> parent) {
    return wrapContext(parent, parent->defaultData());
}

ScopeManager::ScopeManager() : root(std::make_shared<ScopeInfo>()) { }

std::shared_ptr<ScopeInfo> ScopeManager::createScope(std::shared_ptr<ScopeInfo> parent) {
    auto scope = std::make_shared<ScopeInfo>(++lastScopeId_, parent);

    scopes_[scope->scopeId] = scope;

    return scope;
}

} /* SIPLUS_NAMESPACE */
