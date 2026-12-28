#pragma once
#ifndef INCLUDE_SIPLUS_ERROR_HXX_
#define INCLUDE_SIPLUS_ERROR_HXX_

#include "siplus/config.h"

#include <format>
#include <stdexcept>

#ifdef SIPLUS_USE_STACKTRACE
#include <stacktrace>
#endif

#include "siplus/error.h"


namespace SIPLUS_NAMESPACE {

enum class SIPlusError {
    /** No error. The operation completed successfully. */
    OK = SIPLUS_OK,

    /** Other error. */
    ERR = SIPLUS_ERR,

    /** An invalid argument was provided to a C API function call */
    INVALID_ARG = SIPLUS_INVALID_ARG,
    
    /** An unknown error occurred during template parsing. */
    PARSE_ERROR = SIPLUS_PARSE_ERROR,

    /** An unknown error occurred during template invocation. */
    INVOKE_ERROR = SIPLUS_INVOKE_ERROR,

    /** Reference to an undeclared variable. */
    ERR_VARIABLE_NOT_DECLARED = SIPLUS_ERR_VARIABLE_NOT_DECLARED,

    /** Reference to an undeclared function. */
    ERR_FUNCTION_NOT_DECLARED = SIPLUS_ERR_FUNCTION_NOT_DECLARED,

    /** Attempted to mutate a const variable. */
    ERR_CONST_MUTATION = SIPLUS_ERR_CONST_MUTATION,

    /** Could not find a viable type extension to handle an action. */
    ERR_NO_VIABLE_EXTENSION = SIPLUS_ERR_NO_VIABLE_EXTENSION,

    /** An internal error ocurred. This is likely a bug. */
    ERR_INTERNAL = SIPLUS_ERR_INTERNAL,

    /** Attempted to declare a variable or function that already was declared. */
    ERR_SYMBOL_REDECLARATION = SIPLUS_ERR_SYMBOL_REDECLARATION,

    /** A function was called with invalid arguments. */
    ERR_ARGUMENTS_INVALID = SIPLUS_ERR_ARGUMENTS_INVALID,
};

class SIPlusException : public std::runtime_error {
public:
    SIPlusException(SIPlusError code, const std::string& message) 
        : std::runtime_error(message), code(code) 
#ifdef SIPLUS_USE_STACKTRACE
        , stacktrace(std::stacktrace::current())
#endif
    {}

    const SIPlusError code;

#ifdef SIPLUS_USE_STACKTRACE
    const std::stacktrace stacktrace;
#endif
};

class VariableNotDeclaredException : public SIPlusException {
public:
    VariableNotDeclaredException(const std::string& varName) 
        : SIPlusException(
            SIPlusError::ERR_VARIABLE_NOT_DECLARED, 
            std::format("Variable '${}' not declared.", varName)
        )
        , varName(varName) {}

    const std::string varName;
};

class FunctionNotDeclaredException : public SIPlusException {
public:
    FunctionNotDeclaredException(const std::string& funcName, bool isCustom) 
        : SIPlusException(
            SIPlusError::ERR_FUNCTION_NOT_DECLARED, 
            std::format("Variable '{}{}' not declared.", isCustom ? "@" : "", funcName)
        ) 
        , funcName(funcName), isCustom(isCustom) {}

    const bool isCustom;
    const std::string funcName;
};

class ConstMutationException : public SIPlusException {
public:
    ConstMutationException(const std::string& varName) 
        : SIPlusException(
            SIPlusError::ERR_CONST_MUTATION, 
            std::format("Attempted to mutate const variable '${}'.", varName)
        )
        , varName(varName) {}

    const std::string varName;
};

} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_SIPLUS_ERROR_HXX_
