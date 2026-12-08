#include <algorithm>
#include <format>
#include <functional>
#include <memory>
#include <sstream>
#include <stdexcept>
#include <unordered_set>

#include "siplus/context.hxx"
#include "siplus/stl/functions/iterable.hxx"
#include "siplus/error.hxx"
#include "siplus/util.hxx"

namespace SIPLUS_NAMESPACE {
namespace stl {

namespace {

struct map_impl : public ValueRetriever {
    map_impl(
        std::shared_ptr<ValueRetriever> input,
        std::shared_ptr<ValueRetriever> expr
    ) : input_(input), map_expr_(expr) {}

    UnknownDataTypeContainer 
    retrieve(InvocationContext& value) const override;

private:
    std::shared_ptr<ValueRetriever> input_;
    std::shared_ptr<ValueRetriever> map_expr_;
};

struct length_impl : public ValueRetriever {
    length_impl(
        std::shared_ptr<ValueRetriever> input
    ) : input_(input) {}

    UnknownDataTypeContainer 
    retrieve(InvocationContext& value) const override;

private:
    std::shared_ptr<ValueRetriever> input_;
};

struct join_impl : public ValueRetriever {
    join_impl(
        std::shared_ptr<ValueRetriever> input,
        std::shared_ptr<ValueRetriever> delim
    ) : input_(input), delimiter_(delim) {}

    UnknownDataTypeContainer 
    retrieve(InvocationContext& value) const override;

private:
    std::shared_ptr<ValueRetriever> input_;
    std::shared_ptr<ValueRetriever> delimiter_;
};

struct contains_impl : public ValueRetriever {
    contains_impl (
        std::shared_ptr<ValueRetriever> input,
        std::shared_ptr<ValueRetriever> value
    ) : input_(input), value_(value) {
    }

    UnknownDataTypeContainer 
    retrieve(InvocationContext& value) const override;

private:
    std::shared_ptr<ValueRetriever> input_;
    std::shared_ptr<ValueRetriever> value_;
};

/**
 * struct each_impl - ValueRetriever for each_func
 */
struct each_impl : public ValueRetriever {
    each_impl (
        std::shared_ptr<ValueRetriever> input,
        std::shared_ptr<ValueRetriever> expr
    ) : input_(input), expr_(expr) { }

    UnknownDataTypeContainer 
    retrieve(InvocationContext& value) const override {
        auto callback = expr_->retrieve(value);
        auto iterable = input_->retrieve(value);
        auto iterator = iterable.iterate();

        UnknownDataTypeContainer last;
        while(iterator->more()) {
            iterator->next();

            last = callback(value, { iterator->current() });
        }

        return last;
    }

private:
    std::shared_ptr<ValueRetriever> input_;
    std::shared_ptr<ValueRetriever> expr_;
};

struct all_impl : public ValueRetriever {
    all_impl (
        std::shared_ptr<ValueRetriever> input,
        std::shared_ptr<ValueRetriever> predicate
    ) : input_(input), predicate_(predicate) { }

    UnknownDataTypeContainer 
    retrieve(InvocationContext& value) const override {
        UnknownDataTypeContainer predicate;
        if(predicate_) {
            predicate = predicate_->retrieve(value);
        }

        auto iterable = input_->retrieve(value);
        auto iterator = iterable.iterate();

        while(iterator->more()) {
            iterator->next();

            if(predicate) {
                auto predicateResult = predicate(value, { iterator->current() });

                if(!predicateResult) {
                    return make_data(false);
                }
            } else {
                if(!iterator->current()) {
                    return make_data(false);
                }
            }
        }

        return make_data(true);
    }

private:
    std::shared_ptr<ValueRetriever> input_;
    std::shared_ptr<ValueRetriever> predicate_;
};

struct any_impl : public ValueRetriever {
    any_impl (
        std::shared_ptr<ValueRetriever> input,
        std::shared_ptr<ValueRetriever> predicate
    ) : input_(input), predicate_(predicate) { }

    UnknownDataTypeContainer 
    retrieve(InvocationContext& value) const override {
        UnknownDataTypeContainer predicate;
        if(predicate_) {
            predicate = predicate_->retrieve(value);
        }

        auto iterable = input_->retrieve(value);
        auto iterator = iterable.iterate();

        while(iterator->more()) {
            iterator->next();

            if(predicate) {
                auto result = predicate(value, { iterator->current() });
                
                if(result) {
                    return make_data(true);
                }
            } else {
                if(iterator->current()) {
                    return make_data(true);
                }
            }
        }

        return make_data(false);
    }

private:
    std::shared_ptr<ValueRetriever> input_;
    std::shared_ptr<ValueRetriever> predicate_;
};

struct sort_impl;

bool do_comparator(
    const UnknownDataTypeContainer& comparator, 
    std::shared_ptr<InvocationContext> context,
    UnknownDataTypeContainer& lhs, 
    UnknownDataTypeContainer& rhs
) {
    auto result = comparator(*context, { lhs, rhs });
    auto cmp = result.convert<types::IntegerType>().as<types::IntegerType>();
    return cmp < 0;
}

bool do_default(
    UnknownDataTypeContainer& lhs, 
    UnknownDataTypeContainer& rhs
) {
    return lhs.compare(rhs) < 0;
}

struct sort_impl : ValueRetriever {
    sort_impl(
        std::shared_ptr<ValueRetriever> list,
        std::shared_ptr<ValueRetriever> comparator
    ) : list_(list), comparator_(comparator) {}

    UnknownDataTypeContainer 
    retrieve(InvocationContext &value) const override {
        auto list = list_->retrieve(value);
        if(!list.is<types::ArrayType>()) {
            throw SIPlusException{
                SIPlusError::ERR_ARGUMENTS_INVALID,
                std::format("Expected list to be of type 'array' for 'sort'. Got '{}'.", 
                            list.type->name())
            };
        }
        
        auto& arr = list.as<types::ArrayType>();

        std::function<bool (UnknownDataTypeContainer&, UnknownDataTypeContainer&)> comparator;
        if(comparator_) {
            auto comparatorVal = comparator_->retrieve(value);
            comparator = std::bind(
                do_comparator, 
                comparatorVal, 
                value.shared_from_this(), 
                std::placeholders::_1, 
                std::placeholders::_2
            );
        } else {
            comparator = do_default;
        }
        
        std::sort(
            arr.begin(), 
            arr.end(), 
            comparator
        );

        return make_data(arr);
    }

private:
    std::shared_ptr<ValueRetriever> list_;
    std::shared_ptr<ValueRetriever> comparator_;
};

struct UniqueFuncImpl : ValueRetriever {
    UniqueFuncImpl(
        std::shared_ptr<ValueRetriever> items
    ) : items_(items) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override {
        std::unordered_set<UnknownDataTypeContainer> set;

        auto items = items_->retrieve(value);
        auto iterator = items.iterate();
        auto arr = new types::ArrayType::data_type{};

        while(iterator->more()) {
            iterator->next();

            if(set.contains(iterator->current())) {
                continue;
            }

            set.emplace(iterator->current());
            arr->emplace_back(iterator->current());
        }
        
        return make_data<types::ArrayType>(arr);
    }

private:
    std::shared_ptr<ValueRetriever> items_;
};

struct FlatFuncImpl : ValueRetriever {
    FlatFuncImpl(
        std::shared_ptr<ValueRetriever> items
    ) : items_(items) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override {
        auto items = items_->retrieve(value);
        auto iterator = items.iterate();
        auto arr = new types::ArrayType::data_type{};

        while(iterator->more()) {
            iterator->next();

            if(iterator->current().is_iterable()) {
                auto sub_iterator = iterator->current().iterate();

                while(sub_iterator->more()) {
                    sub_iterator->next();
                    arr->emplace_back(sub_iterator->current());
                }
            } else {
                arr->emplace_back(iterator->current());
            }
        }
        
        return make_data<types::ArrayType>(arr);
    }

private:
    std::shared_ptr<ValueRetriever> items_;
};

struct ConcatFuncImpl : ValueRetriever {
    ConcatFuncImpl(
        std::shared_ptr<ValueRetriever> first,
        std::shared_ptr<ValueRetriever> second
    ) : first_(first), second_(second) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override {
        auto first = first_->retrieve(value);
        auto second = second_->retrieve(value);
        auto fIterator = first.iterate();
        auto sIterator = second.iterate();

        auto arr = new types::ArrayType::data_type{};

        while(fIterator->more()) {
            fIterator->next();
            arr->emplace_back(fIterator->current());
        }

        while(sIterator->more()) {
            sIterator->next();
            arr->emplace_back(sIterator->current());
        }
        
        return make_data<types::ArrayType>(arr);
    }

private:
    std::shared_ptr<ValueRetriever> first_;
    std::shared_ptr<ValueRetriever> second_;
};

struct FirstFuncImpl : ValueRetriever {
    FirstFuncImpl(
        std::shared_ptr<ValueRetriever> items
    ) : items_(items) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override {
        auto items = items_->retrieve(value);
        auto iterator = items.iterate();

        auto arr = new types::ArrayType::data_type{};

        while(iterator->more()) {
            iterator->next();
            return iterator->current();
        }
        
        throw std::runtime_error{"Sequence contained no elements."};
    }

private:
    std::shared_ptr<ValueRetriever> items_;
};

struct LastFuncImpl : ValueRetriever {
    LastFuncImpl(
        std::shared_ptr<ValueRetriever> items
    ) : items_(items) {}

    UnknownDataTypeContainer retrieve(InvocationContext &value) const override {
        auto items = items_->retrieve(value);
        auto iterator = items.iterate();

        auto arr = new types::ArrayType::data_type{};

        auto last = UnknownDataTypeContainer{};
        while(iterator->more()) {
            iterator->next();

            if(!iterator->more()) {
                return iterator->current();
            }
        }
        
        throw std::runtime_error{"Sequence contained no elements."};
    }

private:
    std::shared_ptr<ValueRetriever> items_;
};

} /* namespace anonymous */

std::shared_ptr<ValueRetriever>
map_func::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [input, expr] = aggregateParameters<2>(parent, parameters);
    return std::make_shared<map_impl>(input, expr);
}

UnknownDataTypeContainer
map_impl::retrieve(InvocationContext& val) const {
    auto ret = std::make_unique<types::ArrayType::data_type>();
    auto iterable = input_->retrieve(val);
    auto callback = map_expr_->retrieve(val);

    auto iterator = iterable.iterate();

    bool more = iterator->more();
    while(more) {
        iterator->next();

        ret->push_back(callback(val, { iterator->current() }));

        more = iterator->more();
    }

    return make_data<types::ArrayType>(ret.release());
}

std::shared_ptr<ValueRetriever>
length_func::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [input] = aggregateParameters<1>(parent, parameters);
    return std::make_shared<length_impl>(input);
}

UnknownDataTypeContainer
length_impl::retrieve(InvocationContext& value) const {
    std::stringstream ss;
    auto iterable = input_->retrieve(value);

    auto iterator = iterable.iterate();

    long size = 0;
    bool more = iterator->more();
    while(more) {
        iterator->next();
        auto current = iterator->current();

        size++;

        more = iterator->more();
    }

    return make_data<types::IntegerType>(size);
}

std::shared_ptr<ValueRetriever>
join_func::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [input, delim] = aggregateParameters<2>(parent, parameters);
    return std::make_shared<join_impl>(input, delim);
}

UnknownDataTypeContainer
join_impl::retrieve(InvocationContext& value) const {
    std::stringstream ss;
    auto iterable = input_->retrieve(value);
    auto delimiter_val = delimiter_->retrieve(value);
    
    delimiter_val.assert_type<types::StringType>("delimiter");

    auto iterator = iterable.iterate();

    bool more = iterator->more();
    while(more) {
        iterator->next();
        auto current = iterator->current();

        ss << current.convert<types::StringType>().as<types::StringType>();

        more = iterator->more();
        if(more) {
            ss << delimiter_val.as<types::StringType>();
        }
    }

    return make_data<types::StringType>(ss.str());
}

std::shared_ptr<ValueRetriever>
contains_func::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [input, delim] = aggregateParameters<2>(parent, parameters);
    return std::make_shared<contains_impl>(input, delim);
}

UnknownDataTypeContainer
contains_impl::retrieve(InvocationContext& value) const {
    auto testValue = value_->retrieve(value);
    auto iterable = input_->retrieve(value);

    auto iterator = iterable.iterate();


    bool more = iterator->more();
    while(more) {
        iterator->next();
        auto current = iterator->current();

        if(iterator->current() == testValue) {
            return make_data(true);
        }

        more = iterator->more();
    }

    return make_data<types::BoolType>(false);
}

std::shared_ptr<ValueRetriever>
each_func::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [list, expr] = aggregateParameters<2>(parent, parameters);
    return std::make_shared<each_impl>(list, expr);
}

std::shared_ptr<ValueRetriever>
all_func::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [list, pred] = aggregateParameters<1, 1>(parent, parameters);
    return std::make_shared<all_impl>(list, pred);
}

std::shared_ptr<ValueRetriever>
any_func::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [list, pred] = aggregateParameters<1, 1>(parent, parameters);
    return std::make_shared<any_impl>(list, pred);
}

std::shared_ptr<ValueRetriever>
sort_func::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [list, comparator] = aggregateParameters<1, 1>(parent, parameters);
    return std::make_shared<sort_impl>(list, comparator);
}

std::shared_ptr<ValueRetriever>
UniqueFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [items] = aggregateParameters<1>(parent, parameters);
    return std::make_shared<UniqueFuncImpl>(items);
}

std::shared_ptr<ValueRetriever>
FlatFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [items] = aggregateParameters<1>(parent, parameters);
    return std::make_shared<FlatFuncImpl>(items);
}

std::shared_ptr<ValueRetriever>
ConcatFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [first, second] = aggregateParameters<2>(parent, parameters);
    return std::make_shared<ConcatFuncImpl>(first, second);
}

std::shared_ptr<ValueRetriever>
FirstFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [items] = aggregateParameters<1>(parent, parameters);
    return std::make_shared<FirstFuncImpl>(items);
}

std::shared_ptr<ValueRetriever>
LastFunction::value(
    std::shared_ptr<ValueRetriever> parent, 
    std::vector<std::shared_ptr<ValueRetriever>> parameters
) const {
    auto [items] = aggregateParameters<1>(parent, parameters);
    return std::make_shared<LastFuncImpl>(items);
}

} /* stl */
} /* SIPLUS_NAMESPACE */
