#pragma once
#ifndef INCLUDE_RETRIEVERS_SCOPED_RETRIEVER_WRAPPER_HXX_
#define INCLUDE_RETRIEVERS_SCOPED_RETRIEVER_WRAPPER_HXX_

#include "siplus/context.hxx"
#include "../scope.hxx"

namespace SIPLUS_NAMESPACE {
    
struct ScopedRetrieverWrapper : ValueRetriever {
    ScopedRetrieverWrapper(
        std::shared_ptr<ScopeInfo> scopeInfo,
        std::shared_ptr<ValueRetriever> contents
    ) : scopeInfo(scopeInfo), contents_(contents) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override;

    const std::shared_ptr<ScopeInfo> scopeInfo;

private:
    std::shared_ptr<ValueRetriever> contents_;
};

} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_RETRIEVERS_SCOPED_RETRIEVER_WRAPPER_HXX_
