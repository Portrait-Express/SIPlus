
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
      "OPERATOR_OR", "OPERATOR_EQUAL", "OPERATOR_NEQUAL", "OPERATOR_LTE", 
      "OPERATOR_GTE", "ARROW", "WS", "STRING_START", "INT", "FLOAT", "ID", 
      "ANY", "STRING_TEXT", "STRING_ESCAPE", "STRING_END"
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
      "", "", "", "'=>'"
    },
    std::vector<std::string>{
      "", "NORMAL_TEXT", "NORMAL_ESCAPE", "OPEN", "TRUE", "FALSE", "NULL", 
      "VAR", "PERSIST", "CONST", "CLOSE", "OPENP", "CLOSEP", "OPENB", "CLOSEB", 
      "PLUS", "STAR", "SLASH", "HYPHEN", "AMPERSAND", "PIPE", "BANG", "CARAT", 
      "ANGLE_BRACE_OPEN", "ANGLE_BRACE_CLOSE", "EQUAL", "HASH", "DOT", "COMMA", 
      "DOLLAR", "SEMICOLON", "COLON", "QUESTION", "AT", "BACKSLASH", "OPERATOR_AND", 
      "OPERATOR_OR", "OPERATOR_EQUAL", "OPERATOR_NEQUAL", "OPERATOR_LTE", 
      "OPERATOR_GTE", "ARROW", "WS", "STRING_START", "INT", "FLOAT", "ID", 
      "ANY", "STRING_TEXT", "STRING_ESCAPE", "STRING_END"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,50,300,6,-1,6,-1,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,
  	7,5,2,6,7,6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,
  	7,13,2,14,7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,
  	7,20,2,21,7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,
  	7,27,2,28,7,28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,2,33,7,33,2,34,
  	7,34,2,35,7,35,2,36,7,36,2,37,7,37,2,38,7,38,2,39,7,39,2,40,7,40,2,41,
  	7,41,2,42,7,42,2,43,7,43,2,44,7,44,2,45,7,45,2,46,7,46,2,47,7,47,2,48,
  	7,48,2,49,7,49,1,0,4,0,105,8,0,11,0,12,0,106,1,1,1,1,1,1,1,2,1,2,1,2,
  	1,2,1,3,1,3,1,3,1,3,1,3,1,4,1,4,1,4,1,4,1,4,1,4,1,5,1,5,1,5,1,5,1,5,1,
  	6,1,6,1,6,1,6,1,7,1,7,1,7,1,7,1,7,1,7,1,7,1,7,1,8,1,8,1,8,1,8,1,8,1,8,
  	1,9,1,9,1,9,1,9,1,10,1,10,1,11,1,11,1,12,1,12,1,13,1,13,1,14,1,14,1,15,
  	1,15,1,16,1,16,1,17,1,17,1,18,1,18,1,19,1,19,1,20,1,20,1,21,1,21,1,22,
  	1,22,1,23,1,23,1,24,1,24,1,25,1,25,1,26,1,26,1,27,1,27,1,28,1,28,1,29,
  	1,29,1,30,1,30,1,31,1,31,1,32,1,32,1,33,1,33,1,34,1,34,1,34,1,35,1,35,
  	1,35,1,36,1,36,1,36,1,37,1,37,1,37,1,38,1,38,1,38,1,39,1,39,1,39,1,40,
  	1,40,1,40,1,41,4,41,224,8,41,11,41,12,41,225,1,42,1,42,1,42,1,42,1,43,
  	4,43,233,8,43,11,43,12,43,234,1,43,1,43,1,43,4,43,240,8,43,11,43,12,43,
  	241,1,43,1,43,1,43,4,43,247,8,43,11,43,12,43,248,1,43,1,43,1,43,4,43,
  	254,8,43,11,43,12,43,255,3,43,258,8,43,1,44,4,44,261,8,44,11,44,12,44,
  	262,1,44,1,44,5,44,267,8,44,10,44,12,44,270,9,44,1,44,1,44,4,44,274,8,
  	44,11,44,12,44,275,3,44,278,8,44,1,45,1,45,5,45,282,8,45,10,45,12,45,
  	285,9,45,1,46,1,46,1,47,4,47,290,8,47,11,47,12,47,291,1,48,1,48,1,48,
  	1,49,1,49,1,49,1,49,0,0,50,3,1,5,2,7,3,9,4,11,5,13,6,15,7,17,8,19,9,21,
  	10,23,11,25,12,27,13,29,14,31,15,33,16,35,17,37,18,39,19,41,20,43,21,
  	45,22,47,23,49,24,51,25,53,26,55,27,57,28,59,29,61,30,63,31,65,32,67,
  	33,69,34,71,35,73,36,75,37,77,38,79,39,81,40,83,41,85,42,87,43,89,44,
  	91,45,93,46,95,47,97,48,99,49,101,50,3,0,1,2,12,2,0,92,92,123,123,3,0,
  	9,10,13,13,32,32,2,0,48,57,95,95,2,0,88,88,120,120,4,0,48,57,65,70,95,
  	95,97,102,2,0,79,79,111,111,2,0,48,55,95,95,2,0,66,66,98,98,2,0,48,49,
  	95,95,2,0,65,90,97,122,4,0,48,57,65,90,95,95,97,122,2,0,34,34,92,92,312,
  	0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,1,9,1,0,0,0,1,11,1,0,0,0,1,13,1,0,
  	0,0,1,15,1,0,0,0,1,17,1,0,0,0,1,19,1,0,0,0,1,21,1,0,0,0,1,23,1,0,0,0,
  	1,25,1,0,0,0,1,27,1,0,0,0,1,29,1,0,0,0,1,31,1,0,0,0,1,33,1,0,0,0,1,35,
  	1,0,0,0,1,37,1,0,0,0,1,39,1,0,0,0,1,41,1,0,0,0,1,43,1,0,0,0,1,45,1,0,
  	0,0,1,47,1,0,0,0,1,49,1,0,0,0,1,51,1,0,0,0,1,53,1,0,0,0,1,55,1,0,0,0,
  	1,57,1,0,0,0,1,59,1,0,0,0,1,61,1,0,0,0,1,63,1,0,0,0,1,65,1,0,0,0,1,67,
  	1,0,0,0,1,69,1,0,0,0,1,71,1,0,0,0,1,73,1,0,0,0,1,75,1,0,0,0,1,77,1,0,
  	0,0,1,79,1,0,0,0,1,81,1,0,0,0,1,83,1,0,0,0,1,85,1,0,0,0,1,87,1,0,0,0,
  	1,89,1,0,0,0,1,91,1,0,0,0,1,93,1,0,0,0,1,95,1,0,0,0,2,97,1,0,0,0,2,99,
  	1,0,0,0,2,101,1,0,0,0,3,104,1,0,0,0,5,108,1,0,0,0,7,111,1,0,0,0,9,115,
  	1,0,0,0,11,120,1,0,0,0,13,126,1,0,0,0,15,131,1,0,0,0,17,135,1,0,0,0,19,
  	143,1,0,0,0,21,149,1,0,0,0,23,153,1,0,0,0,25,155,1,0,0,0,27,157,1,0,0,
  	0,29,159,1,0,0,0,31,161,1,0,0,0,33,163,1,0,0,0,35,165,1,0,0,0,37,167,
  	1,0,0,0,39,169,1,0,0,0,41,171,1,0,0,0,43,173,1,0,0,0,45,175,1,0,0,0,47,
  	177,1,0,0,0,49,179,1,0,0,0,51,181,1,0,0,0,53,183,1,0,0,0,55,185,1,0,0,
  	0,57,187,1,0,0,0,59,189,1,0,0,0,61,191,1,0,0,0,63,193,1,0,0,0,65,195,
  	1,0,0,0,67,197,1,0,0,0,69,199,1,0,0,0,71,201,1,0,0,0,73,204,1,0,0,0,75,
  	207,1,0,0,0,77,210,1,0,0,0,79,213,1,0,0,0,81,216,1,0,0,0,83,219,1,0,0,
  	0,85,223,1,0,0,0,87,227,1,0,0,0,89,257,1,0,0,0,91,277,1,0,0,0,93,279,
  	1,0,0,0,95,286,1,0,0,0,97,289,1,0,0,0,99,293,1,0,0,0,101,296,1,0,0,0,
  	103,105,8,0,0,0,104,103,1,0,0,0,105,106,1,0,0,0,106,104,1,0,0,0,106,107,
  	1,0,0,0,107,4,1,0,0,0,108,109,5,92,0,0,109,110,9,0,0,0,110,6,1,0,0,0,
  	111,112,5,123,0,0,112,113,1,0,0,0,113,114,6,2,0,0,114,8,1,0,0,0,115,116,
  	5,116,0,0,116,117,5,114,0,0,117,118,5,117,0,0,118,119,5,101,0,0,119,10,
  	1,0,0,0,120,121,5,102,0,0,121,122,5,97,0,0,122,123,5,108,0,0,123,124,
  	5,115,0,0,124,125,5,101,0,0,125,12,1,0,0,0,126,127,5,110,0,0,127,128,
  	5,117,0,0,128,129,5,108,0,0,129,130,5,108,0,0,130,14,1,0,0,0,131,132,
  	5,118,0,0,132,133,5,97,0,0,133,134,5,114,0,0,134,16,1,0,0,0,135,136,5,
  	112,0,0,136,137,5,101,0,0,137,138,5,114,0,0,138,139,5,115,0,0,139,140,
  	5,105,0,0,140,141,5,115,0,0,141,142,5,116,0,0,142,18,1,0,0,0,143,144,
  	5,99,0,0,144,145,5,111,0,0,145,146,5,110,0,0,146,147,5,115,0,0,147,148,
  	5,116,0,0,148,20,1,0,0,0,149,150,5,125,0,0,150,151,1,0,0,0,151,152,6,
  	9,1,0,152,22,1,0,0,0,153,154,5,40,0,0,154,24,1,0,0,0,155,156,5,41,0,0,
  	156,26,1,0,0,0,157,158,5,91,0,0,158,28,1,0,0,0,159,160,5,93,0,0,160,30,
  	1,0,0,0,161,162,5,43,0,0,162,32,1,0,0,0,163,164,5,42,0,0,164,34,1,0,0,
  	0,165,166,5,47,0,0,166,36,1,0,0,0,167,168,5,45,0,0,168,38,1,0,0,0,169,
  	170,5,38,0,0,170,40,1,0,0,0,171,172,5,124,0,0,172,42,1,0,0,0,173,174,
  	5,33,0,0,174,44,1,0,0,0,175,176,5,94,0,0,176,46,1,0,0,0,177,178,5,60,
  	0,0,178,48,1,0,0,0,179,180,5,62,0,0,180,50,1,0,0,0,181,182,5,61,0,0,182,
  	52,1,0,0,0,183,184,5,35,0,0,184,54,1,0,0,0,185,186,5,46,0,0,186,56,1,
  	0,0,0,187,188,5,44,0,0,188,58,1,0,0,0,189,190,5,36,0,0,190,60,1,0,0,0,
  	191,192,5,59,0,0,192,62,1,0,0,0,193,194,5,58,0,0,194,64,1,0,0,0,195,196,
  	5,63,0,0,196,66,1,0,0,0,197,198,5,64,0,0,198,68,1,0,0,0,199,200,5,92,
  	0,0,200,70,1,0,0,0,201,202,3,39,18,0,202,203,3,39,18,0,203,72,1,0,0,0,
  	204,205,3,41,19,0,205,206,3,41,19,0,206,74,1,0,0,0,207,208,3,51,24,0,
  	208,209,3,51,24,0,209,76,1,0,0,0,210,211,3,43,20,0,211,212,3,51,24,0,
  	212,78,1,0,0,0,213,214,3,47,22,0,214,215,3,51,24,0,215,80,1,0,0,0,216,
  	217,3,49,23,0,217,218,3,51,24,0,218,82,1,0,0,0,219,220,5,61,0,0,220,221,
  	5,62,0,0,221,84,1,0,0,0,222,224,7,1,0,0,223,222,1,0,0,0,224,225,1,0,0,
  	0,225,223,1,0,0,0,225,226,1,0,0,0,226,86,1,0,0,0,227,228,5,34,0,0,228,
  	229,1,0,0,0,229,230,6,42,2,0,230,88,1,0,0,0,231,233,7,2,0,0,232,231,1,
  	0,0,0,233,234,1,0,0,0,234,232,1,0,0,0,234,235,1,0,0,0,235,258,1,0,0,0,
  	236,237,5,48,0,0,237,239,7,3,0,0,238,240,7,4,0,0,239,238,1,0,0,0,240,
  	241,1,0,0,0,241,239,1,0,0,0,241,242,1,0,0,0,242,258,1,0,0,0,243,244,5,
  	48,0,0,244,246,7,5,0,0,245,247,7,6,0,0,246,245,1,0,0,0,247,248,1,0,0,
  	0,248,246,1,0,0,0,248,249,1,0,0,0,249,258,1,0,0,0,250,251,5,48,0,0,251,
  	253,7,7,0,0,252,254,7,8,0,0,253,252,1,0,0,0,254,255,1,0,0,0,255,253,1,
  	0,0,0,255,256,1,0,0,0,256,258,1,0,0,0,257,232,1,0,0,0,257,236,1,0,0,0,
  	257,243,1,0,0,0,257,250,1,0,0,0,258,90,1,0,0,0,259,261,7,2,0,0,260,259,
  	1,0,0,0,261,262,1,0,0,0,262,260,1,0,0,0,262,263,1,0,0,0,263,264,1,0,0,
  	0,264,268,5,46,0,0,265,267,7,2,0,0,266,265,1,0,0,0,267,270,1,0,0,0,268,
  	266,1,0,0,0,268,269,1,0,0,0,269,278,1,0,0,0,270,268,1,0,0,0,271,273,5,
  	46,0,0,272,274,7,2,0,0,273,272,1,0,0,0,274,275,1,0,0,0,275,273,1,0,0,
  	0,275,276,1,0,0,0,276,278,1,0,0,0,277,260,1,0,0,0,277,271,1,0,0,0,278,
  	92,1,0,0,0,279,283,7,9,0,0,280,282,7,10,0,0,281,280,1,0,0,0,282,285,1,
  	0,0,0,283,281,1,0,0,0,283,284,1,0,0,0,284,94,1,0,0,0,285,283,1,0,0,0,
  	286,287,9,0,0,0,287,96,1,0,0,0,288,290,8,11,0,0,289,288,1,0,0,0,290,291,
  	1,0,0,0,291,289,1,0,0,0,291,292,1,0,0,0,292,98,1,0,0,0,293,294,5,92,0,
  	0,294,295,9,0,0,0,295,100,1,0,0,0,296,297,5,34,0,0,297,298,1,0,0,0,298,
  	299,6,49,0,0,299,102,1,0,0,0,16,0,1,2,106,225,234,241,248,255,257,262,
  	268,275,277,283,291,3,2,1,0,2,0,0,2,2,0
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
