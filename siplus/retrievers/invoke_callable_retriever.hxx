#pragma once
#ifndef INCLUDE_RETRIEVERS_INVOKE_CALLABLE_RETRIEVER_HXX_
#define INCLUDE_RETRIEVERS_INVOKE_CALLABLE_RETRIEVER_HXX_

#include <memory>

#include "siplus/context.hxx"
#include "../variable.hxx"

namespace SIPLUS_NAMESPACE {

struct InvokeCallableValueRetriever : public ValueRetriever {
    InvokeCallableValueRetriever(
        std::shared_ptr<VariableRetriever> function,
        std::shared_ptr<ValueRetriever> parent,
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) : function_(function), parent_(parent), parameters_(parameters) {}
    
    UnknownDataTypeContainer retrieve(InvocationContext& value) const override;

private:
    std::shared_ptr<VariableRetriever> function_;
    std::shared_ptr<ValueRetriever> parent_;
    std::vector<std::shared_ptr<ValueRetriever>> parameters_;
};

}

#endif  // INCLUDE_RETRIEVERS_INVOKE_CALLABLE_RETRIEVER_HXX_
