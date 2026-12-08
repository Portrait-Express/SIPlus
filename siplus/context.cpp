#include <string>

#include "siplus/context.hxx"
#include "invocation_context.hxx"
#include "stdlib/stl.hxx"
#include "siplus/error.hxx"

namespace SIPLUS_NAMESPACE {

SIPlusParserContext::SIPlusParserContext() { 
    attach_stl(*this);
}

Function& SIPlusParserContext::function(const std::string& name) const {
    auto it = functions_.find(name);

    if(it == functions_.end()) {
        throw FunctionNotDeclaredException{name, false};
    }

    return *it->second;
}

void SIPlusParserContext::emplace_function(std::shared_ptr<Function> function) {
    functions_[function->name] = function;
}

}
