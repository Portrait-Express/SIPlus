
// Generated from StringInterpolatorLexer.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  StringInterpolatorLexer : public antlr4::Lexer {
public:
  enum {
    NORMAL_TEXT = 1, NORMAL_ESCAPE = 2, OPEN = 3, TRUE = 4, FALSE = 5, NULL_ = 6, 
    VAR = 7, PERSIST = 8, CONST = 9, CLOSE = 10, OPENP = 11, CLOSEP = 12, 
    OPENB = 13, CLOSEB = 14, PLUS = 15, STAR = 16, SLASH = 17, HYPHEN = 18, 
    AMPERSAND = 19, PIPE = 20, BANG = 21, CARAT = 22, ANGLE_BRACE_OPEN = 23, 
    ANGLE_BRACE_CLOSE = 24, EQUAL = 25, HASH = 26, DOT = 27, COMMA = 28, 
    DOLLAR = 29, SEMICOLON = 30, COLON = 31, QUESTION = 32, AT = 33, BACKSLASH = 34, 
    OPERATOR_AND = 35, OPERATOR_OR = 36, OPERATOR_XOR = 37, OPERATOR_EQUAL = 38, 
    OPERATOR_NEQUAL = 39, OPERATOR_LTE = 40, OPERATOR_GTE = 41, ARROW = 42, 
    WS = 43, STRING_START = 44, INT = 45, FLOAT = 46, ID = 47, ANY = 48, 
    STRING_TEXT = 49, STRING_ESCAPE = 50, STRING_END = 51
  };

  enum {
    TEMPLATE = 1, STRING = 2
  };

  explicit StringInterpolatorLexer(antlr4::CharStream *input);

  ~StringInterpolatorLexer() override;


  std::string getGrammarFileName() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const std::vector<std::string>& getChannelNames() const override;

  const std::vector<std::string>& getModeNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;

  const antlr4::atn::ATN& getATN() const override;

  // By default the static state used to implement the lexer is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:

  // Individual action functions triggered by action() above.

  // Individual semantic predicate functions triggered by sempred() above.

};

