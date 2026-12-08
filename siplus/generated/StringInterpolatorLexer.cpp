
// Generated from StringInterpolatorLexer.g4 by ANTLR 4.13.2


#include "StringInterpolatorLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct StringInterpolatorLexerStaticData final {
  StringInterpolatorLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  StringInterpolatorLexerStaticData(const StringInterpolatorLexerStaticData&) = delete;
  StringInterpolatorLexerStaticData(StringInterpolatorLexerStaticData&&) = delete;
  StringInterpolatorLexerStaticData& operator=(const StringInterpolatorLexerStaticData&) = delete;
  StringInterpolatorLexerStaticData& operator=(StringInterpolatorLexerStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> channelNames;
  const std::vector<std::string> modeNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag stringinterpolatorlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<StringInterpolatorLexerStaticData> stringinterpolatorlexerLexerStaticData = nullptr;

void stringinterpolatorlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (stringinterpolatorlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(stringinterpolatorlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<StringInterpolatorLexerStaticData>(
    std::vector<std::string>{
      "NORMAL_TEXT", "NORMAL_ESCAPE", "OPEN", "TRUE", "FALSE", "NULL", "VAR", 
      "PERSIST", "CONST", "CLOSE", "OPENP", "CLOSEP", "OPENB", "CLOSEB", 
      "PLUS", "STAR", "SLASH", "HYPHEN", "AMPERSAND", "PIPE", "BANG", "CARAT", 
      "ANGLE_BRACE_OPEN", "ANGLE_BRACE_CLOSE", "EQUAL", "HASH", "DOT", "COMMA", 
      "DOLLAR", "SEMICOLON", "COLON", "QUESTION", "AT", "BACKSLASH", "OPERATOR_AND", 
      "OPERATOR_OR", "OPERATOR_XOR", "OPERATOR_EQUAL", "OPERATOR_NEQUAL", 
      "OPERATOR_LTE", "OPERATOR_GTE", "ARROW", "WS", "STRING_START", "INT", 
      "FLOAT", "ID", "ANY", "STRING_TEXT", "STRING_ESCAPE", "STRING_END"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE", "TEMPLATE", "STRING"
    },
    std::vector<std::string>{
      "", "", "", "'{'", "'true'", "'false'", "'null'", "'var'", "'persist'", 
      "'const'", "'}'", "'('", "')'", "'['", "']'", "'+'", "'*'", "'/'", 
      "'-'", "'&'", "'|'", "'!'", "'^'", "'<'", "'>'", "'='", "'#'", "'.'", 
      "','", "'$'", "';'", "':'", "'\\u003F'", "'@'", "'\\'", "", "", "", 
      "", "", "", "", "'=>'"
    },
    std::vector<std::string>{
      "", "NORMAL_TEXT", "NORMAL_ESCAPE", "OPEN", "TRUE", "FALSE", "NULL", 
      "VAR", "PERSIST", "CONST", "CLOSE", "OPENP", "CLOSEP", "OPENB", "CLOSEB", 
      "PLUS", "STAR", "SLASH", "HYPHEN", "AMPERSAND", "PIPE", "BANG", "CARAT", 
      "ANGLE_BRACE_OPEN", "ANGLE_BRACE_CLOSE", "EQUAL", "HASH", "DOT", "COMMA", 
      "DOLLAR", "SEMICOLON", "COLON", "QUESTION", "AT", "BACKSLASH", "OPERATOR_AND", 
      "OPERATOR_OR", "OPERATOR_XOR", "OPERATOR_EQUAL", "OPERATOR_NEQUAL", 
      "OPERATOR_LTE", "OPERATOR_GTE", "ARROW", "WS", "STRING_START", "INT", 
      "FLOAT", "ID", "ANY", "STRING_TEXT", "STRING_ESCAPE", "STRING_END"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,51,286,6,-1,6,-1,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,
  	7,5,2,6,7,6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,
  	7,13,2,14,7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,
  	7,20,2,21,7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,
  	7,27,2,28,7,28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,2,33,7,33,2,34,
  	7,34,2,35,7,35,2,36,7,36,2,37,7,37,2,38,7,38,2,39,7,39,2,40,7,40,2,41,
  	7,41,2,42,7,42,2,43,7,43,2,44,7,44,2,45,7,45,2,46,7,46,2,47,7,47,2,48,
  	7,48,2,49,7,49,2,50,7,50,1,0,4,0,107,8,0,11,0,12,0,108,1,1,1,1,1,1,1,
  	2,1,2,1,2,1,2,1,3,1,3,1,3,1,3,1,3,1,4,1,4,1,4,1,4,1,4,1,4,1,5,1,5,1,5,
  	1,5,1,5,1,6,1,6,1,6,1,6,1,7,1,7,1,7,1,7,1,7,1,7,1,7,1,7,1,8,1,8,1,8,1,
  	8,1,8,1,8,1,9,1,9,1,9,1,9,1,10,1,10,1,11,1,11,1,12,1,12,1,13,1,13,1,14,
  	1,14,1,15,1,15,1,16,1,16,1,17,1,17,1,18,1,18,1,19,1,19,1,20,1,20,1,21,
  	1,21,1,22,1,22,1,23,1,23,1,24,1,24,1,25,1,25,1,26,1,26,1,27,1,27,1,28,
  	1,28,1,29,1,29,1,30,1,30,1,31,1,31,1,32,1,32,1,33,1,33,1,34,1,34,1,34,
  	1,35,1,35,1,35,1,36,1,36,1,36,1,37,1,37,1,37,1,38,1,38,1,38,1,39,1,39,
  	1,39,1,40,1,40,1,40,1,41,1,41,1,41,1,42,4,42,229,8,42,11,42,12,42,230,
  	1,43,1,43,1,43,1,43,1,44,1,44,3,44,239,8,44,1,44,4,44,242,8,44,11,44,
  	12,44,243,1,45,4,45,247,8,45,11,45,12,45,248,1,45,1,45,5,45,253,8,45,
  	10,45,12,45,256,9,45,1,45,1,45,4,45,260,8,45,11,45,12,45,261,3,45,264,
  	8,45,1,46,1,46,5,46,268,8,46,10,46,12,46,271,9,46,1,47,1,47,1,48,4,48,
  	276,8,48,11,48,12,48,277,1,49,1,49,1,49,1,50,1,50,1,50,1,50,0,0,51,3,
  	1,5,2,7,3,9,4,11,5,13,6,15,7,17,8,19,9,21,10,23,11,25,12,27,13,29,14,
  	31,15,33,16,35,17,37,18,39,19,41,20,43,21,45,22,47,23,49,24,51,25,53,
  	26,55,27,57,28,59,29,61,30,63,31,65,32,67,33,69,34,71,35,73,36,75,37,
  	77,38,79,39,81,40,83,41,85,42,87,43,89,44,91,45,93,46,95,47,97,48,99,
  	49,101,50,103,51,3,0,1,2,8,2,0,92,92,123,123,3,0,9,10,13,13,32,32,6,0,
  	66,66,79,79,88,88,98,98,111,111,120,120,2,0,48,57,95,95,1,0,48,57,2,0,
  	65,90,97,122,4,0,48,57,65,90,95,95,97,122,2,0,34,34,92,92,293,0,3,1,0,
  	0,0,0,5,1,0,0,0,0,7,1,0,0,0,1,9,1,0,0,0,1,11,1,0,0,0,1,13,1,0,0,0,1,15,
  	1,0,0,0,1,17,1,0,0,0,1,19,1,0,0,0,1,21,1,0,0,0,1,23,1,0,0,0,1,25,1,0,
  	0,0,1,27,1,0,0,0,1,29,1,0,0,0,1,31,1,0,0,0,1,33,1,0,0,0,1,35,1,0,0,0,
  	1,37,1,0,0,0,1,39,1,0,0,0,1,41,1,0,0,0,1,43,1,0,0,0,1,45,1,0,0,0,1,47,
  	1,0,0,0,1,49,1,0,0,0,1,51,1,0,0,0,1,53,1,0,0,0,1,55,1,0,0,0,1,57,1,0,
  	0,0,1,59,1,0,0,0,1,61,1,0,0,0,1,63,1,0,0,0,1,65,1,0,0,0,1,67,1,0,0,0,
  	1,69,1,0,0,0,1,71,1,0,0,0,1,73,1,0,0,0,1,75,1,0,0,0,1,77,1,0,0,0,1,79,
  	1,0,0,0,1,81,1,0,0,0,1,83,1,0,0,0,1,85,1,0,0,0,1,87,1,0,0,0,1,89,1,0,
  	0,0,1,91,1,0,0,0,1,93,1,0,0,0,1,95,1,0,0,0,1,97,1,0,0,0,2,99,1,0,0,0,
  	2,101,1,0,0,0,2,103,1,0,0,0,3,106,1,0,0,0,5,110,1,0,0,0,7,113,1,0,0,0,
  	9,117,1,0,0,0,11,122,1,0,0,0,13,128,1,0,0,0,15,133,1,0,0,0,17,137,1,0,
  	0,0,19,145,1,0,0,0,21,151,1,0,0,0,23,155,1,0,0,0,25,157,1,0,0,0,27,159,
  	1,0,0,0,29,161,1,0,0,0,31,163,1,0,0,0,33,165,1,0,0,0,35,167,1,0,0,0,37,
  	169,1,0,0,0,39,171,1,0,0,0,41,173,1,0,0,0,43,175,1,0,0,0,45,177,1,0,0,
  	0,47,179,1,0,0,0,49,181,1,0,0,0,51,183,1,0,0,0,53,185,1,0,0,0,55,187,
  	1,0,0,0,57,189,1,0,0,0,59,191,1,0,0,0,61,193,1,0,0,0,63,195,1,0,0,0,65,
  	197,1,0,0,0,67,199,1,0,0,0,69,201,1,0,0,0,71,203,1,0,0,0,73,206,1,0,0,
  	0,75,209,1,0,0,0,77,212,1,0,0,0,79,215,1,0,0,0,81,218,1,0,0,0,83,221,
  	1,0,0,0,85,224,1,0,0,0,87,228,1,0,0,0,89,232,1,0,0,0,91,238,1,0,0,0,93,
  	263,1,0,0,0,95,265,1,0,0,0,97,272,1,0,0,0,99,275,1,0,0,0,101,279,1,0,
  	0,0,103,282,1,0,0,0,105,107,8,0,0,0,106,105,1,0,0,0,107,108,1,0,0,0,108,
  	106,1,0,0,0,108,109,1,0,0,0,109,4,1,0,0,0,110,111,5,92,0,0,111,112,9,
  	0,0,0,112,6,1,0,0,0,113,114,5,123,0,0,114,115,1,0,0,0,115,116,6,2,0,0,
  	116,8,1,0,0,0,117,118,5,116,0,0,118,119,5,114,0,0,119,120,5,117,0,0,120,
  	121,5,101,0,0,121,10,1,0,0,0,122,123,5,102,0,0,123,124,5,97,0,0,124,125,
  	5,108,0,0,125,126,5,115,0,0,126,127,5,101,0,0,127,12,1,0,0,0,128,129,
  	5,110,0,0,129,130,5,117,0,0,130,131,5,108,0,0,131,132,5,108,0,0,132,14,
  	1,0,0,0,133,134,5,118,0,0,134,135,5,97,0,0,135,136,5,114,0,0,136,16,1,
  	0,0,0,137,138,5,112,0,0,138,139,5,101,0,0,139,140,5,114,0,0,140,141,5,
  	115,0,0,141,142,5,105,0,0,142,143,5,115,0,0,143,144,5,116,0,0,144,18,
  	1,0,0,0,145,146,5,99,0,0,146,147,5,111,0,0,147,148,5,110,0,0,148,149,
  	5,115,0,0,149,150,5,116,0,0,150,20,1,0,0,0,151,152,5,125,0,0,152,153,
  	1,0,0,0,153,154,6,9,1,0,154,22,1,0,0,0,155,156,5,40,0,0,156,24,1,0,0,
  	0,157,158,5,41,0,0,158,26,1,0,0,0,159,160,5,91,0,0,160,28,1,0,0,0,161,
  	162,5,93,0,0,162,30,1,0,0,0,163,164,5,43,0,0,164,32,1,0,0,0,165,166,5,
  	42,0,0,166,34,1,0,0,0,167,168,5,47,0,0,168,36,1,0,0,0,169,170,5,45,0,
  	0,170,38,1,0,0,0,171,172,5,38,0,0,172,40,1,0,0,0,173,174,5,124,0,0,174,
  	42,1,0,0,0,175,176,5,33,0,0,176,44,1,0,0,0,177,178,5,94,0,0,178,46,1,
  	0,0,0,179,180,5,60,0,0,180,48,1,0,0,0,181,182,5,62,0,0,182,50,1,0,0,0,
  	183,184,5,61,0,0,184,52,1,0,0,0,185,186,5,35,0,0,186,54,1,0,0,0,187,188,
  	5,46,0,0,188,56,1,0,0,0,189,190,5,44,0,0,190,58,1,0,0,0,191,192,5,36,
  	0,0,192,60,1,0,0,0,193,194,5,59,0,0,194,62,1,0,0,0,195,196,5,58,0,0,196,
  	64,1,0,0,0,197,198,5,63,0,0,198,66,1,0,0,0,199,200,5,64,0,0,200,68,1,
  	0,0,0,201,202,5,92,0,0,202,70,1,0,0,0,203,204,3,39,18,0,204,205,3,39,
  	18,0,205,72,1,0,0,0,206,207,3,41,19,0,207,208,3,41,19,0,208,74,1,0,0,
  	0,209,210,3,45,21,0,210,211,3,45,21,0,211,76,1,0,0,0,212,213,3,51,24,
  	0,213,214,3,51,24,0,214,78,1,0,0,0,215,216,3,43,20,0,216,217,3,51,24,
  	0,217,80,1,0,0,0,218,219,3,47,22,0,219,220,3,51,24,0,220,82,1,0,0,0,221,
  	222,3,49,23,0,222,223,3,51,24,0,223,84,1,0,0,0,224,225,5,61,0,0,225,226,
  	5,62,0,0,226,86,1,0,0,0,227,229,7,1,0,0,228,227,1,0,0,0,229,230,1,0,0,
  	0,230,228,1,0,0,0,230,231,1,0,0,0,231,88,1,0,0,0,232,233,5,34,0,0,233,
  	234,1,0,0,0,234,235,6,43,2,0,235,90,1,0,0,0,236,237,5,48,0,0,237,239,
  	7,2,0,0,238,236,1,0,0,0,238,239,1,0,0,0,239,241,1,0,0,0,240,242,7,3,0,
  	0,241,240,1,0,0,0,242,243,1,0,0,0,243,241,1,0,0,0,243,244,1,0,0,0,244,
  	92,1,0,0,0,245,247,7,4,0,0,246,245,1,0,0,0,247,248,1,0,0,0,248,246,1,
  	0,0,0,248,249,1,0,0,0,249,250,1,0,0,0,250,254,5,46,0,0,251,253,7,4,0,
  	0,252,251,1,0,0,0,253,256,1,0,0,0,254,252,1,0,0,0,254,255,1,0,0,0,255,
  	264,1,0,0,0,256,254,1,0,0,0,257,259,5,46,0,0,258,260,7,4,0,0,259,258,
  	1,0,0,0,260,261,1,0,0,0,261,259,1,0,0,0,261,262,1,0,0,0,262,264,1,0,0,
  	0,263,246,1,0,0,0,263,257,1,0,0,0,264,94,1,0,0,0,265,269,7,5,0,0,266,
  	268,7,6,0,0,267,266,1,0,0,0,268,271,1,0,0,0,269,267,1,0,0,0,269,270,1,
  	0,0,0,270,96,1,0,0,0,271,269,1,0,0,0,272,273,9,0,0,0,273,98,1,0,0,0,274,
  	276,8,7,0,0,275,274,1,0,0,0,276,277,1,0,0,0,277,275,1,0,0,0,277,278,1,
  	0,0,0,278,100,1,0,0,0,279,280,5,92,0,0,280,281,9,0,0,0,281,102,1,0,0,
  	0,282,283,5,34,0,0,283,284,1,0,0,0,284,285,6,50,0,0,285,104,1,0,0,0,13,
  	0,1,2,108,230,238,243,248,254,261,263,269,277,3,2,1,0,2,0,0,2,2,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  stringinterpolatorlexerLexerStaticData = std::move(staticData);
}

}

StringInterpolatorLexer::StringInterpolatorLexer(CharStream *input) : Lexer(input) {
  StringInterpolatorLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *stringinterpolatorlexerLexerStaticData->atn, stringinterpolatorlexerLexerStaticData->decisionToDFA, stringinterpolatorlexerLexerStaticData->sharedContextCache);
}

StringInterpolatorLexer::~StringInterpolatorLexer() {
  delete _interpreter;
}

std::string StringInterpolatorLexer::getGrammarFileName() const {
  return "StringInterpolatorLexer.g4";
}

const std::vector<std::string>& StringInterpolatorLexer::getRuleNames() const {
  return stringinterpolatorlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& StringInterpolatorLexer::getChannelNames() const {
  return stringinterpolatorlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& StringInterpolatorLexer::getModeNames() const {
  return stringinterpolatorlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& StringInterpolatorLexer::getVocabulary() const {
  return stringinterpolatorlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView StringInterpolatorLexer::getSerializedATN() const {
  return stringinterpolatorlexerLexerStaticData->serializedATN;
}

const atn::ATN& StringInterpolatorLexer::getATN() const {
  return *stringinterpolatorlexerLexerStaticData->atn;
}




void StringInterpolatorLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  stringinterpolatorlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(stringinterpolatorlexerLexerOnceFlag, stringinterpolatorlexerLexerInitialize);
#endif
}
