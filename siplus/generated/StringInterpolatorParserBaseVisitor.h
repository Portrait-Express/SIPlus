
// Generated from StringInterpolatorParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "StringInterpolatorParserVisitor.h"


/**
 * This class provides an empty implementation of StringInterpolatorParserVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  StringInterpolatorParserBaseVisitor : public StringInterpolatorParserVisitor {
public:

  virtual std::any visitString(StringInterpolatorParser::StringContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInteger(StringInterpolatorParser::IntegerContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFloat(StringInterpolatorParser::FloatContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBoolean(StringInterpolatorParser::BooleanContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitNull(StringInterpolatorParser::NullContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPrimitive(StringInterpolatorParser::PrimitiveContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArray(StringInterpolatorParser::ArrayContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariable(StringInterpolatorParser::VariableContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAccessor(StringInterpolatorParser::AccessorContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIndexer(StringInterpolatorParser::IndexerContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCall(StringInterpolatorParser::CallContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariable_declaration(StringInterpolatorParser::Variable_declarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariable_assignment(StringInterpolatorParser::Variable_assignmentContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFunction_parameter(StringInterpolatorParser::Function_parameterContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFunction_parameters(StringInterpolatorParser::Function_parametersContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFunction_definition(StringInterpolatorParser::Function_definitionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementFunctionDefinition(StringInterpolatorParser::StatementFunctionDefinitionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementVariableDeclaration(StringInterpolatorParser::StatementVariableDeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatementExpression(StringInterpolatorParser::StatementExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBlock_contents(StringInterpolatorParser::Block_contentsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBlock(StringInterpolatorParser::BlockContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionInvocation(StringInterpolatorParser::ExpressionInvocationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionAddSubtract(StringInterpolatorParser::ExpressionAddSubtractContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpresssionVariableAssignment(StringInterpolatorParser::ExpresssionVariableAssignmentContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionPrefixUnary(StringInterpolatorParser::ExpressionPrefixUnaryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionBlock(StringInterpolatorParser::ExpressionBlockContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionDefault(StringInterpolatorParser::ExpressionDefaultContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionComparison(StringInterpolatorParser::ExpressionComparisonContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionBoolean(StringInterpolatorParser::ExpressionBooleanContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionVariableReference(StringInterpolatorParser::ExpressionVariableReferenceContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionFunctionDefinition(StringInterpolatorParser::ExpressionFunctionDefinitionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionSuffix(StringInterpolatorParser::ExpressionSuffixContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionPrimitive(StringInterpolatorParser::ExpressionPrimitiveContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionArrayLiteral(StringInterpolatorParser::ExpressionArrayLiteralContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionMultiplyDivide(StringInterpolatorParser::ExpressionMultiplyDivideContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionPipedSuffix(StringInterpolatorParser::ExpressionPipedSuffixContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionUnpiped(StringInterpolatorParser::ExpressionUnpipedContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionPipedInvocation(StringInterpolatorParser::ExpressionPipedInvocationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_eval(StringInterpolatorParser::Interpolated_evalContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_block_end(StringInterpolatorParser::Interpolated_block_endContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_loop(StringInterpolatorParser::Interpolated_loopContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_conditional_start(StringInterpolatorParser::Interpolated_conditional_startContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_conditional_elseif(StringInterpolatorParser::Interpolated_conditional_elseifContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_conditional_else(StringInterpolatorParser::Interpolated_conditional_elseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_conditional(StringInterpolatorParser::Interpolated_conditionalContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_stmt(StringInterpolatorParser::Interpolated_stmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_normal(StringInterpolatorParser::Interpolated_normalContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_part(StringInterpolatorParser::Interpolated_partContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInterpolated_string(StringInterpolatorParser::Interpolated_stringContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitProgram_interpolation(StringInterpolatorParser::Program_interpolationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitProgram_expression(StringInterpolatorParser::Program_expressionContext *ctx) override {
    return visitChildren(ctx);
  }


};

