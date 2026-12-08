#include "siplus/context.hxx"
#include "siplus/error.hxx"

#include "function.hxx"

namespace SIPLUS_NAMESPACE {
namespace types {

namespace {

struct StringConverter : UnaryOperatorTypeExtensionImpl {
    StringConverter() : UnaryOperatorTypeExtensionImpl(make_conversion_descriptor<StringType>()) {}

    UnknownDataTypeContainer invoke(const UnknownDataTypeContainer &thisValue) const override {
        return make_data(util::to_string(thisValue.as<FloatType>()));
    }
};

struct CallableImpl : CallableTypeExtensionImpl {
    CallableImpl() : CallableTypeExtensionImpl(TypeInfo::Callable) {}

    UnknownDataTypeContainer invoke(
        UnknownDataTypeContainer thisVal,
        InvocationContext& context, 
        std::vector<UnknownDataTypeContainer> arguments
    ) const override;
};

UnknownDataTypeContainer CallableImpl::invoke(
    UnknownDataTypeContainer thisVal,
    InvocationContext& context, 
    std::vector<UnknownDataTypeContainer> arguments
) const {
    auto info = thisVal.as<FunctionInfo>();
    auto scopedContext = info.scope->wrapContext(context.shared_from_this());

    for(int i = 0; i < info.parameters.size(); i++) {
        if(i >= arguments.size()) {
            // i >= paramsCount cant happen here since that would imply that maxCount was greater 
            // than both paramsCount and argsCount which cant happen

            if(i < info.requiredCount) {
                throw SIPlusException{
                    SIPlusError::ERR_ARGUMENTS_INVALID,
                    std::format("Function '@{}' requires at least {} parameters. Got {}.", 
                        info.name, info.requiredCount, arguments.size())
                };
            }
        }

        auto argument = arguments[i];
        auto parameter = info.parameters[i];
        parameter.variable->set_value(*scopedContext, argument);
    }

    return info.retriever->retrieve(*scopedContext);
}

} /* anonymous */

const TypeInfoDescriptor *const FunctionType::descriptor = new TypeInfoDescriptor("function");

FunctionType::FunctionType() : TypeInfo(descriptor) {
    add_extension(new StringConverter());
    add_extension(new CallableImpl());
}

UnknownDataTypeContainer FunctionType::access(
    const UnknownDataTypeContainer &data, 
    const std::string &name
) const {
    auto info = data.as<FunctionInfo>();

    if(name == "name") {
        return make_data(info.name);
    }

    return TypeInfo::access(data, name);
}

} /* types */
} /* SIPLUS_NAMESPACE */
