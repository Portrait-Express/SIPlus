#pragma once
#ifndef INCLUDE_SIPLUS_ERROR_H_
#define INCLUDE_SIPLUS_ERROR_H_

#include "siplus/config.h"

enum SIPlusError {
    /** No error. The operation completed successfully. */
    SIPLUS_OK = 0,

    /** Other error. */
    SIPLUS_ERR,

    /** An invalid argument was provided to a C API function call */
    SIPLUS_INVALID_ARG,
    
    /** An unknown error occurred during template parsing. */
    SIPLUS_PARSE_ERROR,

    /** An unknown error occurred during template invocation. */
    SIPLUS_INVOKE_ERROR,

    /** Reference to an undeclared variable. */
    SIPLUS_ERR_VARIABLE_NOT_DECLARED,

    /** Reference to an undeclared function. */
    SIPLUS_ERR_FUNCTION_NOT_DECLARED,

    /** Attempted to mutate a const variable. */
    SIPLUS_ERR_CONST_MUTATION,

    /** Could not find a viable type extension to handle an action. */
    SIPLUS_ERR_NO_VIABLE_EXTENSION,

    /** An internal error ocurred. This is likely a bug. */
    SIPLUS_ERR_INTERNAL,

    /** Attempted to declare a variable or function that already was declared. */
    SIPLUS_ERR_SYMBOL_REDECLARATION,

    /** A function was called with invalid arguments. */
    SIPLUS_ERR_ARGUMENTS_INVALID,
};

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Get the error message. Free the pointer with `siplus_string_delete`.
 *
 * @param[out] message (Owner) The message
 * @return The error code stored with the message.
 */
SIPLUS_EXPORT int siplus_error_get(char **message);

/**
 * @brief Set an error. If any of your function implementations fail, call this.
 *
 * @param[in] err The error code
 * @param[in] message (Reference) The error message. This is copied and stored, so you may free your message.
 * @return The value passed into `err`
 */
SIPLUS_EXPORT int siplus_error_set(int err, const char *message);

#ifdef __cplusplus
}
#endif

#endif  // INCLUDE_SIPLUS_ERROR_H_
