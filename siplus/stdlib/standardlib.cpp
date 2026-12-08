#include "siplus/context.hxx"
#include "siplus/stl/functions/dictionary.hxx"
#include "siplus/stl/functions/pair.hxx"
#include "siplus/util.hxx"
#include "stl.hxx"
#include "siplus/stl/functions/comparison.hxx"
#include "siplus/stl/functions/control.hxx"
#include "siplus/stl/functions/rand.hxx"
#include "siplus/stl/functions/arithmetic.hxx"
#include "siplus/stl/functions/iterable.hxx"
#include "siplus/stl/functions/set.hxx"
#include "siplus/stl/functions/text.hxx"
#include "siplus/stl/functions/type.hxx"
#include "siplus/stl/functions/typed_operator.hxx"

#include <functional>
#include <memory>

using namespace SIPLUS_NAMESPACE;
using namespace SIPLUS_NAMESPACE::stl;

struct FindFunction : Function {
    FindFunction() : Function("find") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

struct FilterFunction : Function {
    FilterFunction() : Function("filter") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};


void attach_stl(SIPlusParserContext& context) {


    //Misc
    context.emplace_function<str_func>();
    context.emplace_function<if_func>();
    context.emplace_function<while_func>();
    context.emplace_function<type_function>();

    //Set functions
    context.emplace_function<set_new_func>();
    context.emplace_function<set_add_func>();
    context.emplace_function<set_has_func>();

    //Dictionary functions
    context.emplace_function<ToDictFunc>();
    context.emplace_function<GroupFunc>();
    context.emplace_function<DictionaryNewFunction>();
    context.emplace_function<DictionaryHasFunc>    ();
    context.emplace_function<DictionaryGetFunc>    ();
    context.emplace_function<DictionarySetFunc>    ();
    context.emplace_function<DictionaryRemoveFunc> ();
    context.emplace_function<DictionaryKeysFunc>   ();
    context.emplace_function<DictionaryValuesFunc> ();

    //Pair functions
    context.emplace_function<PairFunction>();

    //Iterator-related
    context.emplace_function<map_func>();
    context.emplace_function<length_func>();
    context.emplace_function<join_func>();
    context.emplace_function<contains_func>();
    context.emplace_function<each_func>();
    context.emplace_function<all_func>();
    context.emplace_function<any_func>();
    context.emplace_function<sort_func>();
    context.emplace_function<FindFunction>();
    context.emplace_function<FilterFunction>();
    context.emplace_function<UniqueFunction>();
    context.emplace_function<FlatFunction>();
    context.emplace_function<ConcatFunction>();
    context.emplace_function<FirstFunction>();
    context.emplace_function<LastFunction>();

    //Boolean logic
    using binary_bool_func = typed_binary_operator_function<types::BoolType, types::BoolType>;
    using unary_bool_func = typed_unary_operator_function<types::BoolType, types::BoolType>;
    context.emplace_function<binary_bool_func>("and", std::logical_and<bool>());
    context.emplace_function<binary_bool_func>("or", std::logical_or<bool>());
    context.emplace_function<binary_bool_func>("xor", std::not_equal_to<bool>());
    context.emplace_function<unary_bool_func>("not", std::logical_not<bool>());

    context.emplace_function<rand_func>();
    context.emplace_function<rand_str_func>();

    context.emplace_function<AddFunction>();
    context.emplace_function<SubtractFunction>();
    context.emplace_function<MultiplyFunction>();
    context.emplace_function<DivideFunction>();

    //Comparison
    context.emplace_function<CompareFunction>();
    context.emplace_function<EqualsFunction>();
    context.emplace_function<LessThanFunction>();
    context.emplace_function<GreaterThanFunction>();
    context.emplace_function<LessThanEqualFunction>();
    context.emplace_function<GreaterThanEqualFunction>();

    //Text Editing
    context.emplace_function<replace_function>();
    context.emplace_function<pad_end_function>();
    context.emplace_function<pad_start_function>();
    context.emplace_function<trim_function>();
    context.emplace_function<upper_function>();
    context.emplace_function<lower_function>();
    context.emplace_function<split_function>();
    context.emplace_function<substr_function>();
}

struct FindFunctionImpl : ValueRetriever {
    FindFunctionImpl(
        std::shared_ptr<ValueRetriever> list,
        std::shared_ptr<ValueRetriever> test
    ) : list_(list), test_(test) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override;

private:
    std::shared_ptr<ValueRetriever> list_;
    std::shared_ptr<ValueRetriever> test_;
};

UnknownDataTypeContainer FindFunctionImpl::retrieve(InvocationContext& value) const {
    auto list = list_->retrieve(value);
    auto test = test_->retrieve(value);

    auto iterator = list.iterate();

    while(iterator->more()) {
        iterator->next();

        auto val = iterator->current();
        auto result = test(value,{ val });

        if(result.convert<types::BoolType>().as<types::BoolType>()) {
            return val;
        }
    }

    return UnknownDataTypeContainer{};
}

std::shared_ptr<ValueRetriever> 
FindFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [list, test] = util::get_parameters_first_parent<2>("find", parent, parameters);
    return std::make_shared<FindFunctionImpl>(list, test);
}



struct FilterFunctionImpl : ValueRetriever {
    FilterFunctionImpl(
        std::shared_ptr<ValueRetriever> list,
        std::shared_ptr<ValueRetriever> test
    ) : list_(list), test_(test) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override;

private:
    std::shared_ptr<ValueRetriever> list_;
    std::shared_ptr<ValueRetriever> test_;
};

UnknownDataTypeContainer FilterFunctionImpl::retrieve(InvocationContext& value) const {
    auto ret = std::make_unique<types::ArrayType::data_type>();
    auto list = list_->retrieve(value);
    auto test = test_->retrieve(value);
    auto iterator = list.iterate();

    while(iterator->more()) {
        iterator->next();

        auto val = iterator->current();
        auto result = test(value, { val });

        if(result.convert<types::BoolType>().as<types::BoolType>()) {
            ret->emplace_back(val);
        }
    }

    return make_data<types::ArrayType>(ret.release());
}

std::shared_ptr<ValueRetriever> FilterFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [list, test] = util::get_parameters_first_parent<2>("filter", parent, parameters);
    return std::make_shared<FilterFunctionImpl>(list, test);
}
