#pragma once
#ifndef INCLUDE_RETRIEVERS_UNARY_OPERATOR_RETRIEVER_HXX_
#define INCLUDE_RETRIEVERS_UNARY_OPERATOR_RETRIEVER_HXX_

#include "siplus/context.hxx"

namespace SIPLUS_NAMESPACE {

struct UnaryOperatorRetriever : ValueRetriever {
    using impl_type = std::function<UnknownDataTypeContainer (UnknownDataTypeContainer value)>;

    UnaryOperatorRetriever(
        std::shared_ptr<ValueRetriever> value,
        impl_type impl
    ) : value_(value), impl_(impl) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override;

private:
    std::shared_ptr<ValueRetriever> value_;
    impl_type impl_;
};

} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_RETRIEVERS_UNARY_OPERATOR_RETRIEVER_HXX_
