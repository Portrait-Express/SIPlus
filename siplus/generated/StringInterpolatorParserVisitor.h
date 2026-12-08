
// Generated from StringInterpolatorParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "StringInterpolatorParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by StringInterpolatorParser.
 */
class  StringInterpolatorParserVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by StringInterpolatorParser.
   */
    virtual std::any visitString(StringInterpolatorParser::StringContext *context) = 0;

    virtual std::any visitInteger(StringInterpolatorParser::IntegerContext *context) = 0;

    virtual std::any visitFloat(StringInterpolatorParser::FloatContext *context) = 0;

    virtual std::any visitBoolean(StringInterpolatorParser::BooleanContext *context) = 0;

    virtual std::any visitNull(StringInterpolatorParser::NullContext *context) = 0;

    virtual std::any visitPrimitive(StringInterpolatorParser::PrimitiveContext *context) = 0;

    virtual std::any visitArray(StringInterpolatorParser::ArrayContext *context) = 0;

    virtual std::any visitVariable(StringInterpolatorParser::VariableContext *context) = 0;

    virtual std::any visitAccessor(StringInterpolatorParser::AccessorContext *context) = 0;

    virtual std::any visitIndexer(StringInterpolatorParser::IndexerContext *context) = 0;

    virtual std::any visitCall(StringInterpolatorParser::CallContext *context) = 0;

    virtual std::any visitVariable_declaration(StringInterpolatorParser::Variable_declarationContext *context) = 0;

    virtual std::any visitVariable_assignment(StringInterpolatorParser::Variable_assignmentContext *context) = 0;

    virtual std::any visitFunction_parameter(StringInterpolatorParser::Function_parameterContext *context) = 0;

    virtual std::any visitFunction_parameters(StringInterpolatorParser::Function_parametersContext *context) = 0;

    virtual std::any visitFunction_definition(StringInterpolatorParser::Function_definitionContext *context) = 0;

    virtual std::any visitStatementFunctionDefinition(StringInterpolatorParser::StatementFunctionDefinitionContext *context) = 0;

    virtual std::any visitStatementVariableDeclaration(StringInterpolatorParser::StatementVariableDeclarationContext *context) = 0;

    virtual std::any visitStatementExpression(StringInterpolatorParser::StatementExpressionContext *context) = 0;

    virtual std::any visitBlock_contents(StringInterpolatorParser::Block_contentsContext *context) = 0;

    virtual std::any visitBlock(StringInterpolatorParser::BlockContext *context) = 0;

    virtual std::any visitExpressionInvocation(StringInterpolatorParser::ExpressionInvocationContext *context) = 0;

    virtual std::any visitExpressionAddSubtract(StringInterpolatorParser::ExpressionAddSubtractContext *context) = 0;

    virtual std::any visitExpresssionVariableAssignment(StringInterpolatorParser::ExpresssionVariableAssignmentContext *context) = 0;

    virtual std::any visitExpressionPrefixUnary(StringInterpolatorParser::ExpressionPrefixUnaryContext *context) = 0;

    virtual std::any visitExpressionBlock(StringInterpolatorParser::ExpressionBlockContext *context) = 0;

    virtual std::any visitExpressionDefault(StringInterpolatorParser::ExpressionDefaultContext *context) = 0;

    virtual std::any visitExpressionComparison(StringInterpolatorParser::ExpressionComparisonContext *context) = 0;

    virtual std::any visitExpressionBoolean(StringInterpolatorParser::ExpressionBooleanContext *context) = 0;

    virtual std::any visitExpressionVariableReference(StringInterpolatorParser::ExpressionVariableReferenceContext *context) = 0;

    virtual std::any visitExpressionFunctionDefinition(StringInterpolatorParser::ExpressionFunctionDefinitionContext *context) = 0;

    virtual std::any visitExpressionSuffix(StringInterpolatorParser::ExpressionSuffixContext *context) = 0;

    virtual std::any visitExpressionPrimitive(StringInterpolatorParser::ExpressionPrimitiveContext *context) = 0;

    virtual std::any visitExpressionArrayLiteral(StringInterpolatorParser::ExpressionArrayLiteralContext *context) = 0;

    virtual std::any visitExpressionMultiplyDivide(StringInterpolatorParser::ExpressionMultiplyDivideContext *context) = 0;

    virtual std::any visitExpressionPipedSuffix(StringInterpolatorParser::ExpressionPipedSuffixContext *context) = 0;

    virtual std::any visitExpressionUnpiped(StringInterpolatorParser::ExpressionUnpipedContext *context) = 0;

    virtual std::any visitExpressionPipedInvocation(StringInterpolatorParser::ExpressionPipedInvocationContext *context) = 0;

    virtual std::any visitInterpolated_eval(StringInterpolatorParser::Interpolated_evalContext *context) = 0;

    virtual std::any visitInterpolated_block_end(StringInterpolatorParser::Interpolated_block_endContext *context) = 0;

    virtual std::any visitInterpolated_loop(StringInterpolatorParser::Interpolated_loopContext *context) = 0;

    virtual std::any visitInterpolated_conditional_start(StringInterpolatorParser::Interpolated_conditional_startContext *context) = 0;

    virtual std::any visitInterpolated_conditional_elseif(StringInterpolatorParser::Interpolated_conditional_elseifContext *context) = 0;

    virtual std::any visitInterpolated_conditional_else(StringInterpolatorParser::Interpolated_conditional_elseContext *context) = 0;

    virtual std::any visitInterpolated_conditional(StringInterpolatorParser::Interpolated_conditionalContext *context) = 0;

    virtual std::any visitInterpolated_stmt(StringInterpolatorParser::Interpolated_stmtContext *context) = 0;

    virtual std::any visitInterpolated_normal(StringInterpolatorParser::Interpolated_normalContext *context) = 0;

    virtual std::any visitInterpolated_part(StringInterpolatorParser::Interpolated_partContext *context) = 0;

    virtual std::any visitInterpolated_string(StringInterpolatorParser::Interpolated_stringContext *context) = 0;

    virtual std::any visitProgram_interpolation(StringInterpolatorParser::Program_interpolationContext *context) = 0;

    virtual std::any visitProgram_expression(StringInterpolatorParser::Program_expressionContext *context) = 0;


};

