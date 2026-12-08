#pragma once
#include "scope.hxx"
#ifndef INCLUDE_SIPLUS_BUILD_CONTEXT_HXX_
#define INCLUDE_SIPLUS_BUILD_CONTEXT_HXX_

#include "siplus/context.hxx"

namespace SIPLUS_NAMESPACE {

struct SIPLUS_EXPORT BuildContext : public std::enable_shared_from_this<BuildContext> {
    ScopeManager scopes;
};



/**
 * @brief Make a root build context
 *
 * @param opts The parser options
 */
std::shared_ptr<BuildContext> SIPLUS_EXPORT make_build_context(const std::vector<std::string>& opts);

} /* SIPLUS_NAMESPACE */

#endif  // INCLUDE_SIPLUS_BUILD_CONTEXT_HXX_
