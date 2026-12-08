#include "siplus/stl/functions/arithmetic.hxx"
#include "siplus/context.hxx"
#include "siplus/util.hxx"

#include "../retrievers/binary_operator_retriever.hxx"

namespace SIPLUS_NAMESPACE {
namespace stl {

std::shared_ptr<ValueRetriever> AddFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> params
) const {
    auto [lhs, rhs] = aggregateParameters<2>(parent, params);
    return std::make_shared<BinaryOperatorRetriever>(lhs, rhs, [](auto lhs, auto rhs) static {
        return lhs + rhs;
    });
}

std::shared_ptr<ValueRetriever> SubtractFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> params
) const {
    auto [lhs, rhs] = aggregateParameters<2>(parent, params);
    return std::make_shared<BinaryOperatorRetriever>(lhs, rhs, [](auto lhs, auto rhs) static {
        return lhs - rhs;
    });
}

std::shared_ptr<ValueRetriever> MultiplyFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> params
) const {
    auto [lhs, rhs] = aggregateParameters<2>(parent, params);
    return std::make_shared<BinaryOperatorRetriever>(lhs, rhs, [](auto lhs, auto rhs) static {
        return lhs * rhs;
    });
}

std::shared_ptr<ValueRetriever> DivideFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> params
) const {
    auto [lhs, rhs] = aggregateParameters<2>(parent, params);
    return std::make_shared<BinaryOperatorRetriever>(lhs, rhs, [](auto lhs, auto rhs) static {
        return lhs / rhs;
    });
}


} /* stl */
} /* SIPLUS_NAMESPACE */
