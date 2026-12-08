#pragma once
#ifndef INCLUDE_RETRIEVERS_BINARY_OPERATOR_RETRIEVER_HXX_
#define INCLUDE_RETRIEVERS_BINARY_OPERATOR_RETRIEVER_HXX_

#include "siplus/context.hxx"

namespace SIPLUS_NAMESPACE {

struct BinaryOperatorRetriever : ValueRetriever {
    using impl_type = std::function<UnknownDataTypeContainer (UnknownDataTypeContainer lhs, UnknownDataTypeContainer rhs)>;

    BinaryOperatorRetriever(
        std::shared_ptr<ValueRetriever> lhs,
        std::shared_ptr<ValueRetriever> rhs,
        impl_type impl
    ) : lhs_(lhs), rhs_(rhs), impl_(impl) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override;

private:
    std::shared_ptr<ValueRetriever> lhs_;
    std::shared_ptr<ValueRetriever> rhs_;
    impl_type impl_;
};

} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_RETRIEVERS_BINARY_OPERATOR_RETRIEVER_HXX_
