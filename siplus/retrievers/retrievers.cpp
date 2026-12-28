#include "binary_operator_retriever.hxx"
#include "invoke_callable_retriever.hxx"
#include "scoped_retriever_wrapper.hxx"
#include "siplus/config.h"

#include "siplus/context.hxx"
#include "siplus/error.h"
#include "siplus/value_retrievers/accessor_retriever.hxx"
#include "siplus/value_retrievers/binary_operator_value_retriever.hxx"
#include "siplus/value_retrievers/literal_retriever.hxx"
#include "siplus/error.hxx"

#include "default_data_retriever.hxx"
#include "indexer_value_retriever.hxx"
#include "literal_array_retriever.hxx"
#include "unary_operator_retriever.hxx"
#include "variable_assignment_retriever.hxx"
#include <format>
#include <vector>

namespace SIPLUS_NAMESPACE {

AccessorValueRetriever::AccessorValueRetriever(
    std::string name
) : name_(name) {}

AccessorValueRetriever::AccessorValueRetriever(
    std::shared_ptr<ValueRetriever> parent,  
    std::string name
) : parent_(parent), name_(name) {}

UnknownDataTypeContainer AccessorValueRetriever::retrieve(InvocationContext& value) const {
    if(parent_) {
        return parent_->retrieve(value).access(name_);
    } else {
        return value.defaultData().access(name_);
    }
}

UnknownDataTypeContainer indexer_value_retriever::retrieve(InvocationContext& ctx) const {
    auto list = list_->retrieve(ctx);
    auto index_value = index_->retrieve(ctx);

    return list.index(ctx_, index_value);
}

UnknownDataTypeContainer LiteralArrayValueRetriever::retrieve(InvocationContext& value) const {
    std::vector<UnknownDataTypeContainer> ret;
    ret.reserve(items_.size());

    for(auto item : items_) {
        ret.push_back(item->retrieve(value));
    }

    return make_data<types::ArrayType>(ret);
}
    
UnknownDataTypeContainer default_data_retriever::retrieve(InvocationContext& value) const {
    return value.defaultData();
}

UnknownDataTypeContainer variable_assignment_retriever::retrieve(InvocationContext& ctx) const {
    auto value = value_->retrieve(ctx);
    variable_->set_value(ctx, value);
    return value;
}

UnknownDataTypeContainer BinaryOperatorRetriever::retrieve(InvocationContext &value) const {
    auto lhs = lhs_->retrieve(value);
    auto rhs = rhs_->retrieve(value);

    return impl_(lhs, rhs);
}

UnknownDataTypeContainer UnaryOperatorRetriever::retrieve(InvocationContext &ctx) const {
    auto value = value_->retrieve(ctx);

    return impl_(value);
}

LiteralValueRetriever::LiteralValueRetriever(UnknownDataTypeContainer value) : value_(value) {}

UnknownDataTypeContainer LiteralValueRetriever::retrieve(InvocationContext& value) const {
    return value_;
}
 
UnknownDataTypeContainer BinaryOperatorFunctionRetriever::retrieve(InvocationContext &value) const {
    auto lhs = lhs_->retrieve(value);
    auto rhs = rhs_->retrieve(value);

    auto result = do_binary(descriptor_, lhs, rhs);
    if(result == std::nullopt) {
        throw SIPlusException{ 
            SIPlusError::ERR_NO_VIABLE_EXTENSION,
            util::to_string(
                "Cannot operate on '", lhs.type->name(), "' and '", lhs.type->name(), 
                    "'. Neither type is '", descriptor_->name(), "'."
            )
        };
    }

    return *result;
}

UnknownDataTypeContainer InvokeCallableValueRetriever::retrieve(InvocationContext& value) const {
    auto function = function_->retrieve(value);
    auto callable = function.type->get_extension(TypeInfo::Callable);
    std::vector<UnknownDataTypeContainer> arguments;

    if(!callable) {
        throw SIPlusException{
            SIPlusError::ERR_ARGUMENTS_INVALID,
            std::format("Variable '{}' of type '{}' is not Callable.", 
                function_->name(), function.type->name())
        };
    }

    arguments.reserve(parameters_.size() + (parent_ ? 1 : 0));

    if(parent_) {
        arguments.push_back(parent_->retrieve(value));
    }

    for(auto retriever : parameters_) {
        arguments.push_back(retriever->retrieve(value));
    }

    return callable->invoke(function, value, arguments);
}

UnknownDataTypeContainer ScopedRetrieverWrapper::retrieve(InvocationContext& value) const {
    auto ctx = scopeInfo->wrapContext(value.shared_from_this());

    return contents_->retrieve(*ctx);
}

} /* SIPLUS_NAMESPACE */
