#pragma once
#ifndef INCLUDE_FUNCTIONS_ITERABLE_HXX_
#define INCLUDE_FUNCTIONS_ITERABLE_HXX_

#include <memory>
#include <vector>

#include "siplus/config.h"
#include "siplus/context.hxx"

namespace SIPLUS_NAMESPACE {
namespace stl {

/**
 * struct map_func - Function for mapping an expression over each element 
 * of the iterable. 
 *
 * @code
 * std::vector<int> c = {1, 2, 3}; 
 * parser.get_expression(R"(map . (add . 2))")->retrieve(text::make_data(c));
 * // std::vector<double> result = {3, 4, 5};
 * @endcode
 */
struct SIPLUS_EXPORT map_func : Function  {
    map_func() : Function("map") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * struct length_func - Function that iterates over the set, and counts the 
 * length.
 *
 * @code
 * std::vector<int> c = {1, 2, 3}; 
 * parser.get_expression(R"(length .)")->retrieve(text::make_data(c));
 * // long result = 3;
 * @endcode
 */
struct SIPLUS_EXPORT length_func : Function  {
    length_func() : Function("length") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * struct join_func - Function that joins all elements of a set as a string, 
 * separated by a delimiter
 *
 * @code
 * std::vector<int> c = {1, 2, 3}; 
 * parser.get_expression(R"(join . ",")")->retrieve(text::make_data(c));
 * // std::string result = "1,2,3"
 * @endcode
 */
struct SIPLUS_EXPORT join_func : Function  {
    join_func() : Function("join") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * struct contains_func - Checks if an iterable contains another value.
 * Uses `eq` to compare values.
 */
struct SIPLUS_EXPORT contains_func : Function {
    contains_func() : Function("contains") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * struct each_func - Function for invoking an expression for each element of 
 * a list.
 *
 * @code
 * std::vector<int> c = {1, 2, 3}; 
 * parser.get_expression(R"(var $set = set_new; each . (set_add $set .); set_has 2)")->retrieve(text::make_data(c));
 * // true
 * @endcode
 */
struct SIPLUS_EXPORT each_func : Function  {
    each_func() : Function("each") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * struct all_func - Function that checks if each element in an array matches 
 * a condition a list.
 *
 * @code
 * std::vector<bool> c = {true, false, true}; 
 * parser.get_expression(R"(all . (.))")->retrieve(text::make_data(c));
 * // false
 * @endcode
 */
struct SIPLUS_EXPORT all_func : Function  {
    all_func() : Function("all") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * struct any_func - Function that checks if any element in a list matches a 
 * condition.
 *
 * @code
 * std::vector<int> c = {1, 2, 3}; 
 * parser.get_expression(R"(any . (gt . 3))")->retrieve(text::make_data(c));
 * // false
 * @endcode
 */
struct SIPLUS_EXPORT any_func : Function  {
    any_func() : Function("any") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

/**
 * struct sort_func - Function that checks if any element in a list matches a 
 * condition.
 *
 * @code
 * std::vector<int> c = {2, 1, 3}; 
 * parser.get_expression(R"(sort . (sub .[0] .[1]))")->retrieve(text::make_data(c));
 * // false
 * @endcode
 */
struct SIPLUS_EXPORT sort_func : Function  {
    sort_func() : Function("sort") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

struct SIPLUS_EXPORT UniqueFunction : Function {
    UniqueFunction() : Function("unique") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

struct SIPLUS_EXPORT FlatFunction : Function {
    FlatFunction() : Function("flat") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

struct SIPLUS_EXPORT ConcatFunction : Function {
    ConcatFunction() : Function("concat") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};

struct SIPLUS_EXPORT FirstFunction : Function {
    FirstFunction() : Function("first") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};


struct SIPLUS_EXPORT LastFunction : Function {
    LastFunction() : Function("last") {}

    std::shared_ptr<ValueRetriever> value(
        std::shared_ptr<ValueRetriever> parent, 
        std::vector<std::shared_ptr<ValueRetriever>> parameters
    ) const override;
};



} /* stl */
} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_FUNCTIONS_ITERABLE_HXX_
