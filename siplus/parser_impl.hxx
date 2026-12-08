#pragma once
#ifndef INCLUDE_SIPLUS_PARSER_INTERNAL_HXX_
#define INCLUDE_SIPLUS_PARSER_INTERNAL_HXX_

#include "siplus/context.hxx"
#include "siplus/parser.hxx"
#include "visitors/siplus_visitor.hxx"

namespace SIPLUS_NAMESPACE {

class ParserImpl {
public:
    ParserImpl();

    std::unique_ptr<Template> get_interpolation(const std::string& expression, const ParseOpts& opts) const;
    std::unique_ptr<Expression> get_expression(const std::string& expression, const ParseOpts& opts) const;

    SIPlusParserContext& context();
    const SIPlusParserContext& context() const;

private:
    siplus_visitor getVisitor(const antlr4::BufferedTokenStream& tokens, const ParseOpts& opts) const;
    std::shared_ptr<SIPlusParserContext> context_;
};

}

#endif  // INCLUDE_SIPLUS_PARSER_INTERNAL_HXX_
