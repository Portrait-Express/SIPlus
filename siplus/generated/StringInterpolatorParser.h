
// Generated from StringInterpolatorParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  StringInterpolatorParser : public antlr4::Parser {
public:
  enum {
    NORMAL_TEXT = 1, NORMAL_ESCAPE = 2, OPEN = 3, TRUE = 4, FALSE = 5, NULL_ = 6, 
    VAR = 7, PERSIST = 8, CONST = 9, CLOSE = 10, OPENP = 11, CLOSEP = 12, 
    OPENB = 13, CLOSEB = 14, PLUS = 15, STAR = 16, SLASH = 17, HYPHEN = 18, 
    AMPERSAND = 19, PIPE = 20, BANG = 21, CARAT = 22, ANGLE_BRACE_OPEN = 23, 
    ANGLE_BRACE_CLOSE = 24, EQUAL = 25, HASH = 26, DOT = 27, COMMA = 28, 
    DOLLAR = 29, SEMICOLON = 30, COLON = 31, QUESTION = 32, AT = 33, BACKSLASH = 34, 
    OPERATOR_AND = 35, OPERATOR_OR = 36, OPERATOR_EQUAL = 37, OPERATOR_NEQUAL = 38, 
    OPERATOR_LTE = 39, OPERATOR_GTE = 40, ARROW = 41, WS = 42, STRING_START = 43, 
    INT = 44, FLOAT = 45, ID = 46, ANY = 47, STRING_TEXT = 48, STRING_ESCAPE = 49, 
    STRING_END = 50
  };

  enum {
    RuleString = 0, RuleInteger = 1, RuleFloat = 2, RuleBoolean = 3, RuleNull = 4, 
    RulePrimitive = 5, RuleArray = 6, RuleVariable = 7, RuleAccessor = 8, 
    RuleIndexer = 9, RuleCall = 10, RuleVariable_declaration = 11, RuleVariable_assignment = 12, 
    RuleFunction_parameter = 13, RuleFunction_parameters = 14, RuleFunction_definition = 15, 
    RuleBlock_statement = 16, RuleBlock_contents = 17, RuleBlock = 18, RuleUnpiped_expression = 19, 
    RuleExpr = 20, RuleInterpolated_eval = 21, RuleInterpolated_block_end = 22, 
    RuleInterpolated_loop = 23, RuleInterpolated_conditional_start = 24, 
    RuleInterpolated_conditional_elseif = 25, RuleInterpolated_conditional_else = 26, 
    RuleInterpolated_conditional = 27, RuleInterpolated_stmt = 28, RuleInterpolated_normal = 29, 
    RuleInterpolated_part = 30, RuleInterpolated_string = 31, RuleProgram_interpolation = 32, 
    RuleProgram_expression = 33
  };

  explicit StringInterpolatorParser(antlr4::TokenStream *input);

  StringInterpolatorParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~StringInterpolatorParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class StringContext;
  class IntegerContext;
  class FloatContext;
  class BooleanContext;
  class NullContext;
  class PrimitiveContext;
  class ArrayContext;
  class VariableContext;
  class AccessorContext;
  class IndexerContext;
  class CallContext;
  class Variable_declarationContext;
  class Variable_assignmentContext;
  class Function_parameterContext;
  class Function_parametersContext;
  class Function_definitionContext;
  class Block_statementContext;
  class Block_contentsContext;
  class BlockContext;
  class Unpiped_expressionContext;
  class ExprContext;
  class Interpolated_evalContext;
  class Interpolated_block_endContext;
  class Interpolated_loopContext;
  class Interpolated_conditional_startContext;
  class Interpolated_conditional_elseifContext;
  class Interpolated_conditional_elseContext;
  class Interpolated_conditionalContext;
  class Interpolated_stmtContext;
  class Interpolated_normalContext;
  class Interpolated_partContext;
  class Interpolated_stringContext;
  class Program_interpolationContext;
  class Program_expressionContext; 

  class  StringContext : public antlr4::ParserRuleContext {
  public:
    StringContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *STRING_START();
    antlr4::tree::TerminalNode *STRING_END();
    std::vector<antlr4::tree::TerminalNode *> STRING_TEXT();
    antlr4::tree::TerminalNode* STRING_TEXT(size_t i);
    std::vector<antlr4::tree::TerminalNode *> STRING_ESCAPE();
    antlr4::tree::TerminalNode* STRING_ESCAPE(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  StringContext* string();

  class  IntegerContext : public antlr4::ParserRuleContext {
  public:
    IntegerContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INT();
    antlr4::tree::TerminalNode *HYPHEN();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IntegerContext* integer();

  class  FloatContext : public antlr4::ParserRuleContext {
  public:
    FloatContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *FLOAT();
    antlr4::tree::TerminalNode *HYPHEN();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FloatContext* float_();

  class  BooleanContext : public antlr4::ParserRuleContext {
  public:
    BooleanContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TRUE();
    antlr4::tree::TerminalNode *FALSE();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  BooleanContext* boolean();

  class  NullContext : public antlr4::ParserRuleContext {
  public:
    NullContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *NULL_();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NullContext* null();

  class  PrimitiveContext : public antlr4::ParserRuleContext {
  public:
    PrimitiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    StringContext *string();
    IntegerContext *integer();
    FloatContext *float_();
    BooleanContext *boolean();
    NullContext *null();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PrimitiveContext* primitive();

  class  ArrayContext : public antlr4::ParserRuleContext {
  public:
    ArrayContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPENB();
    antlr4::tree::TerminalNode *CLOSEB();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ArrayContext* array();

  class  VariableContext : public antlr4::ParserRuleContext {
  public:
    VariableContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DOLLAR();
    antlr4::tree::TerminalNode *ID();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  VariableContext* variable();

  class  AccessorContext : public antlr4::ParserRuleContext {
  public:
    AccessorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DOT();
    antlr4::tree::TerminalNode *ID();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  AccessorContext* accessor();

  class  IndexerContext : public antlr4::ParserRuleContext {
  public:
    IndexerContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPENB();
    ExprContext *expr();
    antlr4::tree::TerminalNode *CLOSEB();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  IndexerContext* indexer();

  class  CallContext : public antlr4::ParserRuleContext {
  public:
    CallContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *AT();
    std::vector<Unpiped_expressionContext *> unpiped_expression();
    Unpiped_expressionContext* unpiped_expression(size_t i);
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  CallContext* call();

  class  Variable_declarationContext : public antlr4::ParserRuleContext {
  public:
    Variable_declarationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *VAR();
    antlr4::tree::TerminalNode *DOLLAR();
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *PERSIST();
    antlr4::tree::TerminalNode *CONST();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);
    antlr4::tree::TerminalNode *EQUAL();
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Variable_declarationContext* variable_declaration();

  class  Variable_assignmentContext : public antlr4::ParserRuleContext {
  public:
    Variable_assignmentContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DOLLAR();
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *EQUAL();
    Unpiped_expressionContext *unpiped_expression();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Variable_assignmentContext* variable_assignment();

  class  Function_parameterContext : public antlr4::ParserRuleContext {
  public:
    Function_parameterContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ID();
    antlr4::tree::TerminalNode *QUESTION();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Function_parameterContext* function_parameter();

  class  Function_parametersContext : public antlr4::ParserRuleContext {
  public:
    Function_parametersContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPENP();
    antlr4::tree::TerminalNode *CLOSEP();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);
    std::vector<Function_parameterContext *> function_parameter();
    Function_parameterContext* function_parameter(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Function_parametersContext* function_parameters();

  class  Function_definitionContext : public antlr4::ParserRuleContext {
  public:
    Function_definitionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *AT();
    antlr4::tree::TerminalNode *ARROW();
    Unpiped_expressionContext *unpiped_expression();
    antlr4::tree::TerminalNode *ID();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);
    Function_parametersContext *function_parameters();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Function_definitionContext* function_definition();

  class  Block_statementContext : public antlr4::ParserRuleContext {
  public:
    Block_statementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Block_statementContext() = default;
    void copyFrom(Block_statementContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  StatementVariableDeclarationContext : public Block_statementContext {
  public:
    StatementVariableDeclarationContext(Block_statementContext *ctx);

    Variable_declarationContext *variable_declaration();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  StatementExpressionContext : public Block_statementContext {
  public:
    StatementExpressionContext(Block_statementContext *ctx);

    ExprContext *expr();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  StatementFunctionDefinitionContext : public Block_statementContext {
  public:
    StatementFunctionDefinitionContext(Block_statementContext *ctx);

    Function_definitionContext *function_definition();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Block_statementContext* block_statement();

  class  Block_contentsContext : public antlr4::ParserRuleContext {
  public:
    Block_contentsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExprContext *expr();
    std::vector<Block_statementContext *> block_statement();
    Block_statementContext* block_statement(size_t i);
    std::vector<antlr4::tree::TerminalNode *> SEMICOLON();
    antlr4::tree::TerminalNode* SEMICOLON(size_t i);
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Block_contentsContext* block_contents();

  class  BlockContext : public antlr4::ParserRuleContext {
  public:
    BlockContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPENP();
    Block_contentsContext *block_contents();
    antlr4::tree::TerminalNode *CLOSEP();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  BlockContext* block();

  class  Unpiped_expressionContext : public antlr4::ParserRuleContext {
  public:
    Unpiped_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    Unpiped_expressionContext() = default;
    void copyFrom(Unpiped_expressionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ExpressionInvocationContext : public Unpiped_expressionContext {
  public:
    ExpressionInvocationContext(Unpiped_expressionContext *ctx);

    CallContext *call();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionAddSubtractContext : public Unpiped_expressionContext {
  public:
    ExpressionAddSubtractContext(Unpiped_expressionContext *ctx);

    StringInterpolatorParser::Unpiped_expressionContext *left = nullptr;
    StringInterpolatorParser::Unpiped_expressionContext *right = nullptr;
    std::vector<Unpiped_expressionContext *> unpiped_expression();
    Unpiped_expressionContext* unpiped_expression(size_t i);
    antlr4::tree::TerminalNode *PLUS();
    antlr4::tree::TerminalNode *HYPHEN();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpresssionVariableAssignmentContext : public Unpiped_expressionContext {
  public:
    ExpresssionVariableAssignmentContext(Unpiped_expressionContext *ctx);

    Variable_assignmentContext *variable_assignment();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionPrefixUnaryContext : public Unpiped_expressionContext {
  public:
    ExpressionPrefixUnaryContext(Unpiped_expressionContext *ctx);

    antlr4::Token *op = nullptr;
    Unpiped_expressionContext *unpiped_expression();
    antlr4::tree::TerminalNode *BANG();
    antlr4::tree::TerminalNode *HYPHEN();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionBlockContext : public Unpiped_expressionContext {
  public:
    ExpressionBlockContext(Unpiped_expressionContext *ctx);

    BlockContext *block();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionDefaultContext : public Unpiped_expressionContext {
  public:
    ExpressionDefaultContext(Unpiped_expressionContext *ctx);

    antlr4::tree::TerminalNode *DOLLAR();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionComparisonContext : public Unpiped_expressionContext {
  public:
    ExpressionComparisonContext(Unpiped_expressionContext *ctx);

    StringInterpolatorParser::Unpiped_expressionContext *left = nullptr;
    StringInterpolatorParser::Unpiped_expressionContext *right = nullptr;
    std::vector<Unpiped_expressionContext *> unpiped_expression();
    Unpiped_expressionContext* unpiped_expression(size_t i);
    antlr4::tree::TerminalNode *ANGLE_BRACE_OPEN();
    antlr4::tree::TerminalNode *ANGLE_BRACE_CLOSE();
    antlr4::tree::TerminalNode *OPERATOR_LTE();
    antlr4::tree::TerminalNode *OPERATOR_GTE();
    antlr4::tree::TerminalNode *OPERATOR_EQUAL();
    antlr4::tree::TerminalNode *OPERATOR_NEQUAL();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionBooleanContext : public Unpiped_expressionContext {
  public:
    ExpressionBooleanContext(Unpiped_expressionContext *ctx);

    StringInterpolatorParser::Unpiped_expressionContext *left = nullptr;
    StringInterpolatorParser::Unpiped_expressionContext *right = nullptr;
    std::vector<Unpiped_expressionContext *> unpiped_expression();
    Unpiped_expressionContext* unpiped_expression(size_t i);
    antlr4::tree::TerminalNode *OPERATOR_AND();
    antlr4::tree::TerminalNode *OPERATOR_OR();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionVariableReferenceContext : public Unpiped_expressionContext {
  public:
    ExpressionVariableReferenceContext(Unpiped_expressionContext *ctx);

    VariableContext *variable();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionFunctionDefinitionContext : public Unpiped_expressionContext {
  public:
    ExpressionFunctionDefinitionContext(Unpiped_expressionContext *ctx);

    Function_definitionContext *function_definition();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionSuffixContext : public Unpiped_expressionContext {
  public:
    ExpressionSuffixContext(Unpiped_expressionContext *ctx);

    Unpiped_expressionContext *unpiped_expression();
    AccessorContext *accessor();
    IndexerContext *indexer();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionPrimitiveContext : public Unpiped_expressionContext {
  public:
    ExpressionPrimitiveContext(Unpiped_expressionContext *ctx);

    PrimitiveContext *primitive();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionArrayLiteralContext : public Unpiped_expressionContext {
  public:
    ExpressionArrayLiteralContext(Unpiped_expressionContext *ctx);

    ArrayContext *array();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionMultiplyDivideContext : public Unpiped_expressionContext {
  public:
    ExpressionMultiplyDivideContext(Unpiped_expressionContext *ctx);

    StringInterpolatorParser::Unpiped_expressionContext *left = nullptr;
    StringInterpolatorParser::Unpiped_expressionContext *right = nullptr;
    std::vector<Unpiped_expressionContext *> unpiped_expression();
    Unpiped_expressionContext* unpiped_expression(size_t i);
    antlr4::tree::TerminalNode *STAR();
    antlr4::tree::TerminalNode *SLASH();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  Unpiped_expressionContext* unpiped_expression();
  Unpiped_expressionContext* unpiped_expression(int precedence);
  class  ExprContext : public antlr4::ParserRuleContext {
  public:
    ExprContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprContext() = default;
    void copyFrom(ExprContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ExpressionPipedSuffixContext : public ExprContext {
  public:
    ExpressionPipedSuffixContext(ExprContext *ctx);

    ExprContext *expr();
    antlr4::tree::TerminalNode *PIPE();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);
    std::vector<AccessorContext *> accessor();
    AccessorContext* accessor(size_t i);
    std::vector<IndexerContext *> indexer();
    IndexerContext* indexer(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionUnpipedContext : public ExprContext {
  public:
    ExpressionUnpipedContext(ExprContext *ctx);

    Unpiped_expressionContext *unpiped_expression();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExpressionPipedInvocationContext : public ExprContext {
  public:
    ExpressionPipedInvocationContext(ExprContext *ctx);

    ExprContext *expr();
    antlr4::tree::TerminalNode *PIPE();
    CallContext *call();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprContext* expr();
  ExprContext* expr(int precedence);
  class  Interpolated_evalContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_evalContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPEN();
    Block_contentsContext *block_contents();
    antlr4::tree::TerminalNode *CLOSE();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_evalContext* interpolated_eval();

  class  Interpolated_block_endContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_block_endContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPEN();
    std::vector<antlr4::tree::TerminalNode *> SLASH();
    antlr4::tree::TerminalNode* SLASH(size_t i);
    antlr4::tree::TerminalNode *CLOSE();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_block_endContext* interpolated_block_end();

  class  Interpolated_loopContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_loopContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPEN();
    antlr4::tree::TerminalNode *HASH();
    Block_contentsContext *block_contents();
    antlr4::tree::TerminalNode *CLOSE();
    Interpolated_stringContext *interpolated_string();
    Interpolated_block_endContext *interpolated_block_end();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_loopContext* interpolated_loop();

  class  Interpolated_conditional_startContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_conditional_startContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPEN();
    antlr4::tree::TerminalNode *QUESTION();
    Block_contentsContext *block_contents();
    antlr4::tree::TerminalNode *CLOSE();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_conditional_startContext* interpolated_conditional_start();

  class  Interpolated_conditional_elseifContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_conditional_elseifContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPEN();
    antlr4::tree::TerminalNode *QUESTION();
    antlr4::tree::TerminalNode *COLON();
    Block_contentsContext *block_contents();
    antlr4::tree::TerminalNode *CLOSE();
    Interpolated_stringContext *interpolated_string();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_conditional_elseifContext* interpolated_conditional_elseif();

  class  Interpolated_conditional_elseContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_conditional_elseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OPEN();
    antlr4::tree::TerminalNode *COLON();
    antlr4::tree::TerminalNode *CLOSE();
    Interpolated_stringContext *interpolated_string();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);
    Block_contentsContext *block_contents();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_conditional_elseContext* interpolated_conditional_else();

  class  Interpolated_conditionalContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_conditionalContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Interpolated_conditional_startContext *interpolated_conditional_start();
    Interpolated_stringContext *interpolated_string();
    Interpolated_block_endContext *interpolated_block_end();
    std::vector<Interpolated_conditional_elseifContext *> interpolated_conditional_elseif();
    Interpolated_conditional_elseifContext* interpolated_conditional_elseif(size_t i);
    Interpolated_conditional_elseContext *interpolated_conditional_else();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_conditionalContext* interpolated_conditional();

  class  Interpolated_stmtContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_stmtContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Interpolated_evalContext *interpolated_eval();
    Interpolated_loopContext *interpolated_loop();
    Interpolated_conditionalContext *interpolated_conditional();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_stmtContext* interpolated_stmt();

  class  Interpolated_normalContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_normalContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> NORMAL_TEXT();
    antlr4::tree::TerminalNode* NORMAL_TEXT(size_t i);
    std::vector<antlr4::tree::TerminalNode *> NORMAL_ESCAPE();
    antlr4::tree::TerminalNode* NORMAL_ESCAPE(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_normalContext* interpolated_normal();

  class  Interpolated_partContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_partContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Interpolated_normalContext *interpolated_normal();
    Interpolated_stmtContext *interpolated_stmt();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_partContext* interpolated_part();

  class  Interpolated_stringContext : public antlr4::ParserRuleContext {
  public:
    Interpolated_stringContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<Interpolated_partContext *> interpolated_part();
    Interpolated_partContext* interpolated_part(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Interpolated_stringContext* interpolated_string();

  class  Program_interpolationContext : public antlr4::ParserRuleContext {
  public:
    Program_interpolationContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Interpolated_stringContext *interpolated_string();
    antlr4::tree::TerminalNode *EOF();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Program_interpolationContext* program_interpolation();

  class  Program_expressionContext : public antlr4::ParserRuleContext {
  public:
    Program_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Block_contentsContext *block_contents();
    antlr4::tree::TerminalNode *EOF();
    std::vector<antlr4::tree::TerminalNode *> WS();
    antlr4::tree::TerminalNode* WS(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  Program_expressionContext* program_expression();


  bool sempred(antlr4::RuleContext *_localctx, size_t ruleIndex, size_t predicateIndex) override;

  bool unpiped_expressionSempred(Unpiped_expressionContext *_localctx, size_t predicateIndex);
  bool exprSempred(ExprContext *_localctx, size_t predicateIndex);

  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

