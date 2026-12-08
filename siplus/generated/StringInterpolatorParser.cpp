
// Generated from StringInterpolatorParser.g4 by ANTLR 4.13.2


#include "StringInterpolatorParserVisitor.h"

#include "StringInterpolatorParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct StringInterpolatorParserStaticData final {
  StringInterpolatorParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  StringInterpolatorParserStaticData(const StringInterpolatorParserStaticData&) = delete;
  StringInterpolatorParserStaticData(StringInterpolatorParserStaticData&&) = delete;
  StringInterpolatorParserStaticData& operator=(const StringInterpolatorParserStaticData&) = delete;
  StringInterpolatorParserStaticData& operator=(StringInterpolatorParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag stringinterpolatorparserParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<StringInterpolatorParserStaticData> stringinterpolatorparserParserStaticData = nullptr;

void stringinterpolatorparserParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (stringinterpolatorparserParserStaticData != nullptr) {
    return;
  }
#else
  assert(stringinterpolatorparserParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<StringInterpolatorParserStaticData>(
    std::vector<std::string>{
      "string", "integer", "float", "boolean", "null", "primitive", "array", 
      "variable", "accessor", "indexer", "call", "variable_declaration", 
      "variable_assignment", "function_parameter", "function_parameters", 
      "function_definition", "block_statement", "block_contents", "block", 
      "unpiped_expression", "expr", "interpolated_eval", "interpolated_block_end", 
      "interpolated_loop", "interpolated_conditional_start", "interpolated_conditional_elseif", 
      "interpolated_conditional_else", "interpolated_conditional", "interpolated_stmt", 
      "interpolated_normal", "interpolated_part", "interpolated_string", 
      "program_interpolation", "program_expression"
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
  	4,1,51,635,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,7,
  	28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,2,33,7,33,1,0,1,0,5,0,71,8,
  	0,10,0,12,0,74,9,0,1,0,1,0,1,1,1,1,1,2,1,2,1,3,1,3,1,4,1,4,1,5,1,5,1,
  	5,1,5,1,5,3,5,91,8,5,1,6,1,6,5,6,95,8,6,10,6,12,6,98,9,6,1,6,1,6,5,6,
  	102,8,6,10,6,12,6,105,9,6,1,6,1,6,5,6,109,8,6,10,6,12,6,112,9,6,1,6,5,
  	6,115,8,6,10,6,12,6,118,9,6,3,6,120,8,6,1,6,5,6,123,8,6,10,6,12,6,126,
  	9,6,1,6,1,6,1,7,1,7,1,7,1,8,1,8,5,8,135,8,8,10,8,12,8,138,9,8,1,8,1,8,
  	1,9,1,9,5,9,144,8,9,10,9,12,9,147,9,9,1,9,1,9,5,9,151,8,9,10,9,12,9,154,
  	9,9,1,9,1,9,1,10,3,10,159,8,10,1,10,1,10,4,10,163,8,10,11,10,12,10,164,
  	1,10,5,10,168,8,10,10,10,12,10,171,9,10,1,11,1,11,4,11,175,8,11,11,11,
  	12,11,176,3,11,179,8,11,1,11,1,11,4,11,183,8,11,11,11,12,11,184,3,11,
  	187,8,11,1,11,1,11,4,11,191,8,11,11,11,12,11,192,1,11,1,11,1,11,5,11,
  	198,8,11,10,11,12,11,201,9,11,1,11,1,11,5,11,205,8,11,10,11,12,11,208,
  	9,11,1,11,3,11,211,8,11,1,12,1,12,1,12,5,12,216,8,12,10,12,12,12,219,
  	9,12,1,12,1,12,5,12,223,8,12,10,12,12,12,226,9,12,1,12,1,12,1,13,1,13,
  	3,13,232,8,13,1,14,1,14,5,14,236,8,14,10,14,12,14,239,9,14,1,14,1,14,
  	5,14,243,8,14,10,14,12,14,246,9,14,1,14,1,14,5,14,250,8,14,10,14,12,14,
  	253,9,14,1,14,1,14,5,14,257,8,14,10,14,12,14,260,9,14,5,14,262,8,14,10,
  	14,12,14,265,9,14,1,14,3,14,268,8,14,1,14,5,14,271,8,14,10,14,12,14,274,
  	9,14,3,14,276,8,14,1,14,1,14,1,15,1,15,3,15,282,8,15,1,15,5,15,285,8,
  	15,10,15,12,15,288,9,15,1,15,3,15,291,8,15,1,15,5,15,294,8,15,10,15,12,
  	15,297,9,15,1,15,1,15,5,15,301,8,15,10,15,12,15,304,9,15,1,15,1,15,1,
  	16,1,16,1,16,3,16,311,8,16,1,17,1,17,5,17,315,8,17,10,17,12,17,318,9,
  	17,1,17,1,17,5,17,322,8,17,10,17,12,17,325,9,17,5,17,327,8,17,10,17,12,
  	17,330,9,17,1,17,1,17,1,18,1,18,5,18,336,8,18,10,18,12,18,339,9,18,1,
  	18,1,18,5,18,343,8,18,10,18,12,18,346,9,18,1,18,1,18,1,19,1,19,1,19,1,
  	19,1,19,1,19,1,19,1,19,1,19,1,19,1,19,3,19,361,8,19,1,19,1,19,5,19,365,
  	8,19,10,19,12,19,368,9,19,1,19,1,19,5,19,372,8,19,10,19,12,19,375,9,19,
  	1,19,1,19,1,19,5,19,380,8,19,10,19,12,19,383,9,19,1,19,1,19,5,19,387,
  	8,19,10,19,12,19,390,9,19,1,19,1,19,1,19,5,19,395,8,19,10,19,12,19,398,
  	9,19,1,19,1,19,5,19,402,8,19,10,19,12,19,405,9,19,1,19,1,19,1,19,5,19,
  	410,8,19,10,19,12,19,413,9,19,1,19,1,19,5,19,417,8,19,10,19,12,19,420,
  	9,19,1,19,1,19,1,19,5,19,425,8,19,10,19,12,19,428,9,19,1,19,1,19,3,19,
  	432,8,19,5,19,434,8,19,10,19,12,19,437,9,19,1,20,1,20,1,20,1,20,1,20,
  	5,20,444,8,20,10,20,12,20,447,9,20,1,20,1,20,5,20,451,8,20,10,20,12,20,
  	454,9,20,1,20,1,20,4,20,458,8,20,11,20,12,20,459,1,20,1,20,5,20,464,8,
  	20,10,20,12,20,467,9,20,1,20,1,20,5,20,471,8,20,10,20,12,20,474,9,20,
  	1,20,5,20,477,8,20,10,20,12,20,480,9,20,1,21,1,21,5,21,484,8,21,10,21,
  	12,21,487,9,21,1,21,1,21,5,21,491,8,21,10,21,12,21,494,9,21,1,21,1,21,
  	1,22,1,22,1,22,1,22,5,22,502,8,22,10,22,12,22,505,9,22,1,22,1,22,1,23,
  	1,23,1,23,5,23,512,8,23,10,23,12,23,515,9,23,1,23,1,23,5,23,519,8,23,
  	10,23,12,23,522,9,23,1,23,1,23,1,23,1,23,1,24,1,24,1,24,5,24,531,8,24,
  	10,24,12,24,534,9,24,1,24,1,24,5,24,538,8,24,10,24,12,24,541,9,24,1,24,
  	1,24,1,25,1,25,1,25,1,25,5,25,549,8,25,10,25,12,25,552,9,25,1,25,1,25,
  	5,25,556,8,25,10,25,12,25,559,9,25,1,25,1,25,1,25,1,26,1,26,1,26,5,26,
  	567,8,26,10,26,12,26,570,9,26,1,26,1,26,5,26,574,8,26,10,26,12,26,577,
  	9,26,3,26,579,8,26,1,26,1,26,1,26,1,27,1,27,1,27,5,27,587,8,27,10,27,
  	12,27,590,9,27,1,27,3,27,593,8,27,1,27,1,27,1,28,1,28,1,28,3,28,600,8,
  	28,1,29,4,29,603,8,29,11,29,12,29,604,1,30,1,30,3,30,609,8,30,1,31,5,
  	31,612,8,31,10,31,12,31,615,9,31,1,32,1,32,1,32,1,33,5,33,621,8,33,10,
  	33,12,33,624,9,33,1,33,1,33,5,33,628,8,33,10,33,12,33,631,9,33,1,33,1,
  	33,1,33,0,2,38,40,34,0,2,4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,
  	36,38,40,42,44,46,48,50,52,54,56,58,60,62,64,66,0,7,1,0,49,50,1,0,4,5,
  	1,0,16,17,2,0,15,15,18,18,2,0,23,24,38,41,1,0,35,37,1,0,1,2,700,0,68,
  	1,0,0,0,2,77,1,0,0,0,4,79,1,0,0,0,6,81,1,0,0,0,8,83,1,0,0,0,10,90,1,0,
  	0,0,12,92,1,0,0,0,14,129,1,0,0,0,16,132,1,0,0,0,18,141,1,0,0,0,20,158,
  	1,0,0,0,22,178,1,0,0,0,24,212,1,0,0,0,26,229,1,0,0,0,28,233,1,0,0,0,30,
  	279,1,0,0,0,32,310,1,0,0,0,34,328,1,0,0,0,36,333,1,0,0,0,38,360,1,0,0,
  	0,40,438,1,0,0,0,42,481,1,0,0,0,44,497,1,0,0,0,46,508,1,0,0,0,48,527,
  	1,0,0,0,50,544,1,0,0,0,52,563,1,0,0,0,54,583,1,0,0,0,56,599,1,0,0,0,58,
  	602,1,0,0,0,60,608,1,0,0,0,62,613,1,0,0,0,64,616,1,0,0,0,66,622,1,0,0,
  	0,68,72,5,44,0,0,69,71,7,0,0,0,70,69,1,0,0,0,71,74,1,0,0,0,72,70,1,0,
  	0,0,72,73,1,0,0,0,73,75,1,0,0,0,74,72,1,0,0,0,75,76,5,51,0,0,76,1,1,0,
  	0,0,77,78,5,45,0,0,78,3,1,0,0,0,79,80,5,46,0,0,80,5,1,0,0,0,81,82,7,1,
  	0,0,82,7,1,0,0,0,83,84,5,6,0,0,84,9,1,0,0,0,85,91,3,0,0,0,86,91,3,2,1,
  	0,87,91,3,4,2,0,88,91,3,6,3,0,89,91,3,8,4,0,90,85,1,0,0,0,90,86,1,0,0,
  	0,90,87,1,0,0,0,90,88,1,0,0,0,90,89,1,0,0,0,91,11,1,0,0,0,92,96,5,13,
  	0,0,93,95,5,43,0,0,94,93,1,0,0,0,95,98,1,0,0,0,96,94,1,0,0,0,96,97,1,
  	0,0,0,97,119,1,0,0,0,98,96,1,0,0,0,99,116,3,40,20,0,100,102,5,43,0,0,
  	101,100,1,0,0,0,102,105,1,0,0,0,103,101,1,0,0,0,103,104,1,0,0,0,104,106,
  	1,0,0,0,105,103,1,0,0,0,106,110,5,28,0,0,107,109,5,43,0,0,108,107,1,0,
  	0,0,109,112,1,0,0,0,110,108,1,0,0,0,110,111,1,0,0,0,111,113,1,0,0,0,112,
  	110,1,0,0,0,113,115,3,40,20,0,114,103,1,0,0,0,115,118,1,0,0,0,116,114,
  	1,0,0,0,116,117,1,0,0,0,117,120,1,0,0,0,118,116,1,0,0,0,119,99,1,0,0,
  	0,119,120,1,0,0,0,120,124,1,0,0,0,121,123,5,43,0,0,122,121,1,0,0,0,123,
  	126,1,0,0,0,124,122,1,0,0,0,124,125,1,0,0,0,125,127,1,0,0,0,126,124,1,
  	0,0,0,127,128,5,14,0,0,128,13,1,0,0,0,129,130,5,29,0,0,130,131,5,47,0,
  	0,131,15,1,0,0,0,132,136,5,27,0,0,133,135,5,43,0,0,134,133,1,0,0,0,135,
  	138,1,0,0,0,136,134,1,0,0,0,136,137,1,0,0,0,137,139,1,0,0,0,138,136,1,
  	0,0,0,139,140,5,47,0,0,140,17,1,0,0,0,141,145,5,13,0,0,142,144,5,43,0,
  	0,143,142,1,0,0,0,144,147,1,0,0,0,145,143,1,0,0,0,145,146,1,0,0,0,146,
  	148,1,0,0,0,147,145,1,0,0,0,148,152,3,40,20,0,149,151,5,43,0,0,150,149,
  	1,0,0,0,151,154,1,0,0,0,152,150,1,0,0,0,152,153,1,0,0,0,153,155,1,0,0,
  	0,154,152,1,0,0,0,155,156,5,14,0,0,156,19,1,0,0,0,157,159,5,33,0,0,158,
  	157,1,0,0,0,158,159,1,0,0,0,159,160,1,0,0,0,160,169,5,47,0,0,161,163,
  	5,43,0,0,162,161,1,0,0,0,163,164,1,0,0,0,164,162,1,0,0,0,164,165,1,0,
  	0,0,165,166,1,0,0,0,166,168,3,38,19,0,167,162,1,0,0,0,168,171,1,0,0,0,
  	169,167,1,0,0,0,169,170,1,0,0,0,170,21,1,0,0,0,171,169,1,0,0,0,172,174,
  	5,8,0,0,173,175,5,43,0,0,174,173,1,0,0,0,175,176,1,0,0,0,176,174,1,0,
  	0,0,176,177,1,0,0,0,177,179,1,0,0,0,178,172,1,0,0,0,178,179,1,0,0,0,179,
  	186,1,0,0,0,180,182,5,9,0,0,181,183,5,43,0,0,182,181,1,0,0,0,183,184,
  	1,0,0,0,184,182,1,0,0,0,184,185,1,0,0,0,185,187,1,0,0,0,186,180,1,0,0,
  	0,186,187,1,0,0,0,187,188,1,0,0,0,188,190,5,7,0,0,189,191,5,43,0,0,190,
  	189,1,0,0,0,191,192,1,0,0,0,192,190,1,0,0,0,192,193,1,0,0,0,193,194,1,
  	0,0,0,194,195,5,29,0,0,195,210,5,47,0,0,196,198,5,43,0,0,197,196,1,0,
  	0,0,198,201,1,0,0,0,199,197,1,0,0,0,199,200,1,0,0,0,200,202,1,0,0,0,201,
  	199,1,0,0,0,202,206,5,25,0,0,203,205,5,43,0,0,204,203,1,0,0,0,205,208,
  	1,0,0,0,206,204,1,0,0,0,206,207,1,0,0,0,207,209,1,0,0,0,208,206,1,0,0,
  	0,209,211,3,40,20,0,210,199,1,0,0,0,210,211,1,0,0,0,211,23,1,0,0,0,212,
  	213,5,29,0,0,213,217,5,47,0,0,214,216,5,43,0,0,215,214,1,0,0,0,216,219,
  	1,0,0,0,217,215,1,0,0,0,217,218,1,0,0,0,218,220,1,0,0,0,219,217,1,0,0,
  	0,220,224,5,25,0,0,221,223,5,43,0,0,222,221,1,0,0,0,223,226,1,0,0,0,224,
  	222,1,0,0,0,224,225,1,0,0,0,225,227,1,0,0,0,226,224,1,0,0,0,227,228,3,
  	38,19,0,228,25,1,0,0,0,229,231,5,47,0,0,230,232,5,32,0,0,231,230,1,0,
  	0,0,231,232,1,0,0,0,232,27,1,0,0,0,233,237,5,11,0,0,234,236,5,43,0,0,
  	235,234,1,0,0,0,236,239,1,0,0,0,237,235,1,0,0,0,237,238,1,0,0,0,238,275,
  	1,0,0,0,239,237,1,0,0,0,240,244,3,26,13,0,241,243,5,43,0,0,242,241,1,
  	0,0,0,243,246,1,0,0,0,244,242,1,0,0,0,244,245,1,0,0,0,245,263,1,0,0,0,
  	246,244,1,0,0,0,247,251,5,28,0,0,248,250,5,43,0,0,249,248,1,0,0,0,250,
  	253,1,0,0,0,251,249,1,0,0,0,251,252,1,0,0,0,252,254,1,0,0,0,253,251,1,
  	0,0,0,254,258,3,26,13,0,255,257,5,43,0,0,256,255,1,0,0,0,257,260,1,0,
  	0,0,258,256,1,0,0,0,258,259,1,0,0,0,259,262,1,0,0,0,260,258,1,0,0,0,261,
  	247,1,0,0,0,262,265,1,0,0,0,263,261,1,0,0,0,263,264,1,0,0,0,264,267,1,
  	0,0,0,265,263,1,0,0,0,266,268,5,28,0,0,267,266,1,0,0,0,267,268,1,0,0,
  	0,268,272,1,0,0,0,269,271,5,43,0,0,270,269,1,0,0,0,271,274,1,0,0,0,272,
  	270,1,0,0,0,272,273,1,0,0,0,273,276,1,0,0,0,274,272,1,0,0,0,275,240,1,
  	0,0,0,275,276,1,0,0,0,276,277,1,0,0,0,277,278,5,12,0,0,278,29,1,0,0,0,
  	279,281,5,33,0,0,280,282,5,47,0,0,281,280,1,0,0,0,281,282,1,0,0,0,282,
  	286,1,0,0,0,283,285,5,43,0,0,284,283,1,0,0,0,285,288,1,0,0,0,286,284,
  	1,0,0,0,286,287,1,0,0,0,287,290,1,0,0,0,288,286,1,0,0,0,289,291,3,28,
  	14,0,290,289,1,0,0,0,290,291,1,0,0,0,291,295,1,0,0,0,292,294,5,43,0,0,
  	293,292,1,0,0,0,294,297,1,0,0,0,295,293,1,0,0,0,295,296,1,0,0,0,296,298,
  	1,0,0,0,297,295,1,0,0,0,298,302,5,42,0,0,299,301,5,43,0,0,300,299,1,0,
  	0,0,301,304,1,0,0,0,302,300,1,0,0,0,302,303,1,0,0,0,303,305,1,0,0,0,304,
  	302,1,0,0,0,305,306,3,38,19,0,306,31,1,0,0,0,307,311,3,30,15,0,308,311,
  	3,22,11,0,309,311,3,40,20,0,310,307,1,0,0,0,310,308,1,0,0,0,310,309,1,
  	0,0,0,311,33,1,0,0,0,312,316,3,32,16,0,313,315,5,43,0,0,314,313,1,0,0,
  	0,315,318,1,0,0,0,316,314,1,0,0,0,316,317,1,0,0,0,317,319,1,0,0,0,318,
  	316,1,0,0,0,319,323,5,30,0,0,320,322,5,43,0,0,321,320,1,0,0,0,322,325,
  	1,0,0,0,323,321,1,0,0,0,323,324,1,0,0,0,324,327,1,0,0,0,325,323,1,0,0,
  	0,326,312,1,0,0,0,327,330,1,0,0,0,328,326,1,0,0,0,328,329,1,0,0,0,329,
  	331,1,0,0,0,330,328,1,0,0,0,331,332,3,40,20,0,332,35,1,0,0,0,333,337,
  	5,11,0,0,334,336,5,43,0,0,335,334,1,0,0,0,336,339,1,0,0,0,337,335,1,0,
  	0,0,337,338,1,0,0,0,338,340,1,0,0,0,339,337,1,0,0,0,340,344,3,34,17,0,
  	341,343,5,43,0,0,342,341,1,0,0,0,343,346,1,0,0,0,344,342,1,0,0,0,344,
  	345,1,0,0,0,345,347,1,0,0,0,346,344,1,0,0,0,347,348,5,12,0,0,348,37,1,
  	0,0,0,349,350,6,19,-1,0,350,361,5,29,0,0,351,361,3,10,5,0,352,361,3,14,
  	7,0,353,361,3,12,6,0,354,361,3,30,15,0,355,361,3,36,18,0,356,357,5,21,
  	0,0,357,361,3,38,19,7,358,361,3,20,10,0,359,361,3,24,12,0,360,349,1,0,
  	0,0,360,351,1,0,0,0,360,352,1,0,0,0,360,353,1,0,0,0,360,354,1,0,0,0,360,
  	355,1,0,0,0,360,356,1,0,0,0,360,358,1,0,0,0,360,359,1,0,0,0,361,435,1,
  	0,0,0,362,366,10,6,0,0,363,365,5,43,0,0,364,363,1,0,0,0,365,368,1,0,0,
  	0,366,364,1,0,0,0,366,367,1,0,0,0,367,369,1,0,0,0,368,366,1,0,0,0,369,
  	373,7,2,0,0,370,372,5,43,0,0,371,370,1,0,0,0,372,375,1,0,0,0,373,371,
  	1,0,0,0,373,374,1,0,0,0,374,376,1,0,0,0,375,373,1,0,0,0,376,434,3,38,
  	19,7,377,381,10,5,0,0,378,380,5,43,0,0,379,378,1,0,0,0,380,383,1,0,0,
  	0,381,379,1,0,0,0,381,382,1,0,0,0,382,384,1,0,0,0,383,381,1,0,0,0,384,
  	388,7,3,0,0,385,387,5,43,0,0,386,385,1,0,0,0,387,390,1,0,0,0,388,386,
  	1,0,0,0,388,389,1,0,0,0,389,391,1,0,0,0,390,388,1,0,0,0,391,434,3,38,
  	19,6,392,396,10,4,0,0,393,395,5,43,0,0,394,393,1,0,0,0,395,398,1,0,0,
  	0,396,394,1,0,0,0,396,397,1,0,0,0,397,399,1,0,0,0,398,396,1,0,0,0,399,
  	403,7,4,0,0,400,402,5,43,0,0,401,400,1,0,0,0,402,405,1,0,0,0,403,401,
  	1,0,0,0,403,404,1,0,0,0,404,406,1,0,0,0,405,403,1,0,0,0,406,434,3,38,
  	19,5,407,411,10,3,0,0,408,410,5,43,0,0,409,408,1,0,0,0,410,413,1,0,0,
  	0,411,409,1,0,0,0,411,412,1,0,0,0,412,414,1,0,0,0,413,411,1,0,0,0,414,
  	418,7,5,0,0,415,417,5,43,0,0,416,415,1,0,0,0,417,420,1,0,0,0,418,416,
  	1,0,0,0,418,419,1,0,0,0,419,421,1,0,0,0,420,418,1,0,0,0,421,434,3,38,
  	19,4,422,426,10,8,0,0,423,425,5,43,0,0,424,423,1,0,0,0,425,428,1,0,0,
  	0,426,424,1,0,0,0,426,427,1,0,0,0,427,431,1,0,0,0,428,426,1,0,0,0,429,
  	432,3,16,8,0,430,432,3,18,9,0,431,429,1,0,0,0,431,430,1,0,0,0,432,434,
  	1,0,0,0,433,362,1,0,0,0,433,377,1,0,0,0,433,392,1,0,0,0,433,407,1,0,0,
  	0,433,422,1,0,0,0,434,437,1,0,0,0,435,433,1,0,0,0,435,436,1,0,0,0,436,
  	39,1,0,0,0,437,435,1,0,0,0,438,439,6,20,-1,0,439,440,3,38,19,0,440,478,
  	1,0,0,0,441,445,10,2,0,0,442,444,5,43,0,0,443,442,1,0,0,0,444,447,1,0,
  	0,0,445,443,1,0,0,0,445,446,1,0,0,0,446,448,1,0,0,0,447,445,1,0,0,0,448,
  	452,5,20,0,0,449,451,5,43,0,0,450,449,1,0,0,0,451,454,1,0,0,0,452,450,
  	1,0,0,0,452,453,1,0,0,0,453,457,1,0,0,0,454,452,1,0,0,0,455,458,3,16,
  	8,0,456,458,3,18,9,0,457,455,1,0,0,0,457,456,1,0,0,0,458,459,1,0,0,0,
  	459,457,1,0,0,0,459,460,1,0,0,0,460,477,1,0,0,0,461,465,10,1,0,0,462,
  	464,5,43,0,0,463,462,1,0,0,0,464,467,1,0,0,0,465,463,1,0,0,0,465,466,
  	1,0,0,0,466,468,1,0,0,0,467,465,1,0,0,0,468,472,5,20,0,0,469,471,5,43,
  	0,0,470,469,1,0,0,0,471,474,1,0,0,0,472,470,1,0,0,0,472,473,1,0,0,0,473,
  	475,1,0,0,0,474,472,1,0,0,0,475,477,3,20,10,0,476,441,1,0,0,0,476,461,
  	1,0,0,0,477,480,1,0,0,0,478,476,1,0,0,0,478,479,1,0,0,0,479,41,1,0,0,
  	0,480,478,1,0,0,0,481,485,5,3,0,0,482,484,5,43,0,0,483,482,1,0,0,0,484,
  	487,1,0,0,0,485,483,1,0,0,0,485,486,1,0,0,0,486,488,1,0,0,0,487,485,1,
  	0,0,0,488,492,3,34,17,0,489,491,5,43,0,0,490,489,1,0,0,0,491,494,1,0,
  	0,0,492,490,1,0,0,0,492,493,1,0,0,0,493,495,1,0,0,0,494,492,1,0,0,0,495,
  	496,5,10,0,0,496,43,1,0,0,0,497,498,5,3,0,0,498,499,5,17,0,0,499,503,
  	5,17,0,0,500,502,5,43,0,0,501,500,1,0,0,0,502,505,1,0,0,0,503,501,1,0,
  	0,0,503,504,1,0,0,0,504,506,1,0,0,0,505,503,1,0,0,0,506,507,5,10,0,0,
  	507,45,1,0,0,0,508,509,5,3,0,0,509,513,5,26,0,0,510,512,5,43,0,0,511,
  	510,1,0,0,0,512,515,1,0,0,0,513,511,1,0,0,0,513,514,1,0,0,0,514,516,1,
  	0,0,0,515,513,1,0,0,0,516,520,3,34,17,0,517,519,5,43,0,0,518,517,1,0,
  	0,0,519,522,1,0,0,0,520,518,1,0,0,0,520,521,1,0,0,0,521,523,1,0,0,0,522,
  	520,1,0,0,0,523,524,5,10,0,0,524,525,3,62,31,0,525,526,3,44,22,0,526,
  	47,1,0,0,0,527,528,5,3,0,0,528,532,5,32,0,0,529,531,5,43,0,0,530,529,
  	1,0,0,0,531,534,1,0,0,0,532,530,1,0,0,0,532,533,1,0,0,0,533,535,1,0,0,
  	0,534,532,1,0,0,0,535,539,3,34,17,0,536,538,5,43,0,0,537,536,1,0,0,0,
  	538,541,1,0,0,0,539,537,1,0,0,0,539,540,1,0,0,0,540,542,1,0,0,0,541,539,
  	1,0,0,0,542,543,5,10,0,0,543,49,1,0,0,0,544,545,5,3,0,0,545,546,5,32,
  	0,0,546,550,5,31,0,0,547,549,5,43,0,0,548,547,1,0,0,0,549,552,1,0,0,0,
  	550,548,1,0,0,0,550,551,1,0,0,0,551,553,1,0,0,0,552,550,1,0,0,0,553,557,
  	3,34,17,0,554,556,5,43,0,0,555,554,1,0,0,0,556,559,1,0,0,0,557,555,1,
  	0,0,0,557,558,1,0,0,0,558,560,1,0,0,0,559,557,1,0,0,0,560,561,5,10,0,
  	0,561,562,3,62,31,0,562,51,1,0,0,0,563,564,5,3,0,0,564,568,5,31,0,0,565,
  	567,5,43,0,0,566,565,1,0,0,0,567,570,1,0,0,0,568,566,1,0,0,0,568,569,
  	1,0,0,0,569,578,1,0,0,0,570,568,1,0,0,0,571,575,3,34,17,0,572,574,5,43,
  	0,0,573,572,1,0,0,0,574,577,1,0,0,0,575,573,1,0,0,0,575,576,1,0,0,0,576,
  	579,1,0,0,0,577,575,1,0,0,0,578,571,1,0,0,0,578,579,1,0,0,0,579,580,1,
  	0,0,0,580,581,5,10,0,0,581,582,3,62,31,0,582,53,1,0,0,0,583,584,3,48,
  	24,0,584,588,3,62,31,0,585,587,3,50,25,0,586,585,1,0,0,0,587,590,1,0,
  	0,0,588,586,1,0,0,0,588,589,1,0,0,0,589,592,1,0,0,0,590,588,1,0,0,0,591,
  	593,3,52,26,0,592,591,1,0,0,0,592,593,1,0,0,0,593,594,1,0,0,0,594,595,
  	3,44,22,0,595,55,1,0,0,0,596,600,3,42,21,0,597,600,3,46,23,0,598,600,
  	3,54,27,0,599,596,1,0,0,0,599,597,1,0,0,0,599,598,1,0,0,0,600,57,1,0,
  	0,0,601,603,7,6,0,0,602,601,1,0,0,0,603,604,1,0,0,0,604,602,1,0,0,0,604,
  	605,1,0,0,0,605,59,1,0,0,0,606,609,3,58,29,0,607,609,3,56,28,0,608,606,
  	1,0,0,0,608,607,1,0,0,0,609,61,1,0,0,0,610,612,3,60,30,0,611,610,1,0,
  	0,0,612,615,1,0,0,0,613,611,1,0,0,0,613,614,1,0,0,0,614,63,1,0,0,0,615,
  	613,1,0,0,0,616,617,3,62,31,0,617,618,5,0,0,1,618,65,1,0,0,0,619,621,
  	5,43,0,0,620,619,1,0,0,0,621,624,1,0,0,0,622,620,1,0,0,0,622,623,1,0,
  	0,0,623,625,1,0,0,0,624,622,1,0,0,0,625,629,3,34,17,0,626,628,5,43,0,
  	0,627,626,1,0,0,0,628,631,1,0,0,0,629,627,1,0,0,0,629,630,1,0,0,0,630,
  	632,1,0,0,0,631,629,1,0,0,0,632,633,5,0,0,1,633,67,1,0,0,0,85,72,90,96,
  	103,110,116,119,124,136,145,152,158,164,169,176,178,184,186,192,199,206,
  	210,217,224,231,237,244,251,258,263,267,272,275,281,286,290,295,302,310,
  	316,323,328,337,344,360,366,373,381,388,396,403,411,418,426,431,433,435,
  	445,452,457,459,465,472,476,478,485,492,503,513,520,532,539,550,557,568,
  	575,578,588,592,599,604,608,613,622,629
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  stringinterpolatorparserParserStaticData = std::move(staticData);
}

}

StringInterpolatorParser::StringInterpolatorParser(TokenStream *input) : StringInterpolatorParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

StringInterpolatorParser::StringInterpolatorParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  StringInterpolatorParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *stringinterpolatorparserParserStaticData->atn, stringinterpolatorparserParserStaticData->decisionToDFA, stringinterpolatorparserParserStaticData->sharedContextCache, options);
}

StringInterpolatorParser::~StringInterpolatorParser() {
  delete _interpreter;
}

const atn::ATN& StringInterpolatorParser::getATN() const {
  return *stringinterpolatorparserParserStaticData->atn;
}

std::string StringInterpolatorParser::getGrammarFileName() const {
  return "StringInterpolatorParser.g4";
}

const std::vector<std::string>& StringInterpolatorParser::getRuleNames() const {
  return stringinterpolatorparserParserStaticData->ruleNames;
}

const dfa::Vocabulary& StringInterpolatorParser::getVocabulary() const {
  return stringinterpolatorparserParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView StringInterpolatorParser::getSerializedATN() const {
  return stringinterpolatorparserParserStaticData->serializedATN;
}


//----------------- StringContext ------------------------------------------------------------------

StringInterpolatorParser::StringContext::StringContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::StringContext::STRING_START() {
  return getToken(StringInterpolatorParser::STRING_START, 0);
}

tree::TerminalNode* StringInterpolatorParser::StringContext::STRING_END() {
  return getToken(StringInterpolatorParser::STRING_END, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::StringContext::STRING_TEXT() {
  return getTokens(StringInterpolatorParser::STRING_TEXT);
}

tree::TerminalNode* StringInterpolatorParser::StringContext::STRING_TEXT(size_t i) {
  return getToken(StringInterpolatorParser::STRING_TEXT, i);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::StringContext::STRING_ESCAPE() {
  return getTokens(StringInterpolatorParser::STRING_ESCAPE);
}

tree::TerminalNode* StringInterpolatorParser::StringContext::STRING_ESCAPE(size_t i) {
  return getToken(StringInterpolatorParser::STRING_ESCAPE, i);
}


size_t StringInterpolatorParser::StringContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleString;
}


std::any StringInterpolatorParser::StringContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitString(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::StringContext* StringInterpolatorParser::string() {
  StringContext *_localctx = _tracker.createInstance<StringContext>(_ctx, getState());
  enterRule(_localctx, 0, StringInterpolatorParser::RuleString);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(68);
    match(StringInterpolatorParser::STRING_START);
    setState(72);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::STRING_TEXT

    || _la == StringInterpolatorParser::STRING_ESCAPE) {
      setState(69);
      _la = _input->LA(1);
      if (!(_la == StringInterpolatorParser::STRING_TEXT

      || _la == StringInterpolatorParser::STRING_ESCAPE)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(74);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(75);
    match(StringInterpolatorParser::STRING_END);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IntegerContext ------------------------------------------------------------------

StringInterpolatorParser::IntegerContext::IntegerContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::IntegerContext::INT() {
  return getToken(StringInterpolatorParser::INT, 0);
}


size_t StringInterpolatorParser::IntegerContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInteger;
}


std::any StringInterpolatorParser::IntegerContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInteger(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::IntegerContext* StringInterpolatorParser::integer() {
  IntegerContext *_localctx = _tracker.createInstance<IntegerContext>(_ctx, getState());
  enterRule(_localctx, 2, StringInterpolatorParser::RuleInteger);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(77);
    match(StringInterpolatorParser::INT);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FloatContext ------------------------------------------------------------------

StringInterpolatorParser::FloatContext::FloatContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::FloatContext::FLOAT() {
  return getToken(StringInterpolatorParser::FLOAT, 0);
}


size_t StringInterpolatorParser::FloatContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleFloat;
}


std::any StringInterpolatorParser::FloatContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitFloat(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::FloatContext* StringInterpolatorParser::float_() {
  FloatContext *_localctx = _tracker.createInstance<FloatContext>(_ctx, getState());
  enterRule(_localctx, 4, StringInterpolatorParser::RuleFloat);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(79);
    match(StringInterpolatorParser::FLOAT);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BooleanContext ------------------------------------------------------------------

StringInterpolatorParser::BooleanContext::BooleanContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::BooleanContext::TRUE() {
  return getToken(StringInterpolatorParser::TRUE, 0);
}

tree::TerminalNode* StringInterpolatorParser::BooleanContext::FALSE() {
  return getToken(StringInterpolatorParser::FALSE, 0);
}


size_t StringInterpolatorParser::BooleanContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleBoolean;
}


std::any StringInterpolatorParser::BooleanContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitBoolean(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::BooleanContext* StringInterpolatorParser::boolean() {
  BooleanContext *_localctx = _tracker.createInstance<BooleanContext>(_ctx, getState());
  enterRule(_localctx, 6, StringInterpolatorParser::RuleBoolean);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(81);
    _la = _input->LA(1);
    if (!(_la == StringInterpolatorParser::TRUE

    || _la == StringInterpolatorParser::FALSE)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- NullContext ------------------------------------------------------------------

StringInterpolatorParser::NullContext::NullContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::NullContext::NULL_() {
  return getToken(StringInterpolatorParser::NULL_, 0);
}


size_t StringInterpolatorParser::NullContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleNull;
}


std::any StringInterpolatorParser::NullContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitNull(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::NullContext* StringInterpolatorParser::null() {
  NullContext *_localctx = _tracker.createInstance<NullContext>(_ctx, getState());
  enterRule(_localctx, 8, StringInterpolatorParser::RuleNull);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(83);
    match(StringInterpolatorParser::NULL_);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrimitiveContext ------------------------------------------------------------------

StringInterpolatorParser::PrimitiveContext::PrimitiveContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

StringInterpolatorParser::StringContext* StringInterpolatorParser::PrimitiveContext::string() {
  return getRuleContext<StringInterpolatorParser::StringContext>(0);
}

StringInterpolatorParser::IntegerContext* StringInterpolatorParser::PrimitiveContext::integer() {
  return getRuleContext<StringInterpolatorParser::IntegerContext>(0);
}

StringInterpolatorParser::FloatContext* StringInterpolatorParser::PrimitiveContext::float_() {
  return getRuleContext<StringInterpolatorParser::FloatContext>(0);
}

StringInterpolatorParser::BooleanContext* StringInterpolatorParser::PrimitiveContext::boolean() {
  return getRuleContext<StringInterpolatorParser::BooleanContext>(0);
}

StringInterpolatorParser::NullContext* StringInterpolatorParser::PrimitiveContext::null() {
  return getRuleContext<StringInterpolatorParser::NullContext>(0);
}


size_t StringInterpolatorParser::PrimitiveContext::getRuleIndex() const {
  return StringInterpolatorParser::RulePrimitive;
}


std::any StringInterpolatorParser::PrimitiveContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitPrimitive(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::PrimitiveContext* StringInterpolatorParser::primitive() {
  PrimitiveContext *_localctx = _tracker.createInstance<PrimitiveContext>(_ctx, getState());
  enterRule(_localctx, 10, StringInterpolatorParser::RulePrimitive);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(90);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case StringInterpolatorParser::STRING_START: {
        enterOuterAlt(_localctx, 1);
        setState(85);
        string();
        break;
      }

      case StringInterpolatorParser::INT: {
        enterOuterAlt(_localctx, 2);
        setState(86);
        integer();
        break;
      }

      case StringInterpolatorParser::FLOAT: {
        enterOuterAlt(_localctx, 3);
        setState(87);
        float_();
        break;
      }

      case StringInterpolatorParser::TRUE:
      case StringInterpolatorParser::FALSE: {
        enterOuterAlt(_localctx, 4);
        setState(88);
        boolean();
        break;
      }

      case StringInterpolatorParser::NULL_: {
        enterOuterAlt(_localctx, 5);
        setState(89);
        null();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArrayContext ------------------------------------------------------------------

StringInterpolatorParser::ArrayContext::ArrayContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::ArrayContext::OPENB() {
  return getToken(StringInterpolatorParser::OPENB, 0);
}

tree::TerminalNode* StringInterpolatorParser::ArrayContext::CLOSEB() {
  return getToken(StringInterpolatorParser::CLOSEB, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ArrayContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::ArrayContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

std::vector<StringInterpolatorParser::ExprContext *> StringInterpolatorParser::ArrayContext::expr() {
  return getRuleContexts<StringInterpolatorParser::ExprContext>();
}

StringInterpolatorParser::ExprContext* StringInterpolatorParser::ArrayContext::expr(size_t i) {
  return getRuleContext<StringInterpolatorParser::ExprContext>(i);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ArrayContext::COMMA() {
  return getTokens(StringInterpolatorParser::COMMA);
}

tree::TerminalNode* StringInterpolatorParser::ArrayContext::COMMA(size_t i) {
  return getToken(StringInterpolatorParser::COMMA, i);
}


size_t StringInterpolatorParser::ArrayContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleArray;
}


std::any StringInterpolatorParser::ArrayContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitArray(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::ArrayContext* StringInterpolatorParser::array() {
  ArrayContext *_localctx = _tracker.createInstance<ArrayContext>(_ctx, getState());
  enterRule(_localctx, 12, StringInterpolatorParser::RuleArray);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(92);
    match(StringInterpolatorParser::OPENB);
    setState(96);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 2, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(93);
        match(StringInterpolatorParser::WS); 
      }
      setState(98);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 2, _ctx);
    }
    setState(119);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 263891919579248) != 0)) {
      setState(99);
      expr(0);
      setState(116);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(103);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(100);
            match(StringInterpolatorParser::WS);
            setState(105);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(106);
          match(StringInterpolatorParser::COMMA);
          setState(110);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(107);
            match(StringInterpolatorParser::WS);
            setState(112);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(113);
          expr(0); 
        }
        setState(118);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 5, _ctx);
      }
    }
    setState(124);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(121);
      match(StringInterpolatorParser::WS);
      setState(126);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(127);
    match(StringInterpolatorParser::CLOSEB);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VariableContext ------------------------------------------------------------------

StringInterpolatorParser::VariableContext::VariableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::VariableContext::DOLLAR() {
  return getToken(StringInterpolatorParser::DOLLAR, 0);
}

tree::TerminalNode* StringInterpolatorParser::VariableContext::ID() {
  return getToken(StringInterpolatorParser::ID, 0);
}


size_t StringInterpolatorParser::VariableContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleVariable;
}


std::any StringInterpolatorParser::VariableContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitVariable(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::VariableContext* StringInterpolatorParser::variable() {
  VariableContext *_localctx = _tracker.createInstance<VariableContext>(_ctx, getState());
  enterRule(_localctx, 14, StringInterpolatorParser::RuleVariable);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(129);
    match(StringInterpolatorParser::DOLLAR);
    setState(130);
    match(StringInterpolatorParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AccessorContext ------------------------------------------------------------------

StringInterpolatorParser::AccessorContext::AccessorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::AccessorContext::DOT() {
  return getToken(StringInterpolatorParser::DOT, 0);
}

tree::TerminalNode* StringInterpolatorParser::AccessorContext::ID() {
  return getToken(StringInterpolatorParser::ID, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::AccessorContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::AccessorContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::AccessorContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleAccessor;
}


std::any StringInterpolatorParser::AccessorContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitAccessor(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::AccessorContext* StringInterpolatorParser::accessor() {
  AccessorContext *_localctx = _tracker.createInstance<AccessorContext>(_ctx, getState());
  enterRule(_localctx, 16, StringInterpolatorParser::RuleAccessor);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(132);
    match(StringInterpolatorParser::DOT);
    setState(136);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(133);
      match(StringInterpolatorParser::WS);
      setState(138);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(139);
    match(StringInterpolatorParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IndexerContext ------------------------------------------------------------------

StringInterpolatorParser::IndexerContext::IndexerContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::IndexerContext::OPENB() {
  return getToken(StringInterpolatorParser::OPENB, 0);
}

StringInterpolatorParser::ExprContext* StringInterpolatorParser::IndexerContext::expr() {
  return getRuleContext<StringInterpolatorParser::ExprContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::IndexerContext::CLOSEB() {
  return getToken(StringInterpolatorParser::CLOSEB, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::IndexerContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::IndexerContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::IndexerContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleIndexer;
}


std::any StringInterpolatorParser::IndexerContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitIndexer(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::IndexerContext* StringInterpolatorParser::indexer() {
  IndexerContext *_localctx = _tracker.createInstance<IndexerContext>(_ctx, getState());
  enterRule(_localctx, 18, StringInterpolatorParser::RuleIndexer);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(141);
    match(StringInterpolatorParser::OPENB);
    setState(145);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(142);
      match(StringInterpolatorParser::WS);
      setState(147);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(148);
    expr(0);
    setState(152);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(149);
      match(StringInterpolatorParser::WS);
      setState(154);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(155);
    match(StringInterpolatorParser::CLOSEB);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- CallContext ------------------------------------------------------------------

StringInterpolatorParser::CallContext::CallContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::CallContext::ID() {
  return getToken(StringInterpolatorParser::ID, 0);
}

tree::TerminalNode* StringInterpolatorParser::CallContext::AT() {
  return getToken(StringInterpolatorParser::AT, 0);
}

std::vector<StringInterpolatorParser::Unpiped_expressionContext *> StringInterpolatorParser::CallContext::unpiped_expression() {
  return getRuleContexts<StringInterpolatorParser::Unpiped_expressionContext>();
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::CallContext::unpiped_expression(size_t i) {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(i);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::CallContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::CallContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::CallContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleCall;
}


std::any StringInterpolatorParser::CallContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitCall(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::CallContext* StringInterpolatorParser::call() {
  CallContext *_localctx = _tracker.createInstance<CallContext>(_ctx, getState());
  enterRule(_localctx, 20, StringInterpolatorParser::RuleCall);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(158);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::AT) {
      setState(157);
      match(StringInterpolatorParser::AT);
    }
    setState(160);
    match(StringInterpolatorParser::ID);
    setState(169);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(162); 
        _errHandler->sync(this);
        _la = _input->LA(1);
        do {
          setState(161);
          match(StringInterpolatorParser::WS);
          setState(164); 
          _errHandler->sync(this);
          _la = _input->LA(1);
        } while (_la == StringInterpolatorParser::WS);
        setState(166);
        unpiped_expression(0); 
      }
      setState(171);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Variable_declarationContext ------------------------------------------------------------------

StringInterpolatorParser::Variable_declarationContext::Variable_declarationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Variable_declarationContext::VAR() {
  return getToken(StringInterpolatorParser::VAR, 0);
}

tree::TerminalNode* StringInterpolatorParser::Variable_declarationContext::DOLLAR() {
  return getToken(StringInterpolatorParser::DOLLAR, 0);
}

tree::TerminalNode* StringInterpolatorParser::Variable_declarationContext::ID() {
  return getToken(StringInterpolatorParser::ID, 0);
}

tree::TerminalNode* StringInterpolatorParser::Variable_declarationContext::PERSIST() {
  return getToken(StringInterpolatorParser::PERSIST, 0);
}

tree::TerminalNode* StringInterpolatorParser::Variable_declarationContext::CONST() {
  return getToken(StringInterpolatorParser::CONST, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Variable_declarationContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Variable_declarationContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

tree::TerminalNode* StringInterpolatorParser::Variable_declarationContext::EQUAL() {
  return getToken(StringInterpolatorParser::EQUAL, 0);
}

StringInterpolatorParser::ExprContext* StringInterpolatorParser::Variable_declarationContext::expr() {
  return getRuleContext<StringInterpolatorParser::ExprContext>(0);
}


size_t StringInterpolatorParser::Variable_declarationContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleVariable_declaration;
}


std::any StringInterpolatorParser::Variable_declarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitVariable_declaration(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Variable_declarationContext* StringInterpolatorParser::variable_declaration() {
  Variable_declarationContext *_localctx = _tracker.createInstance<Variable_declarationContext>(_ctx, getState());
  enterRule(_localctx, 22, StringInterpolatorParser::RuleVariable_declaration);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(178);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::PERSIST) {
      setState(172);
      match(StringInterpolatorParser::PERSIST);
      setState(174); 
      _errHandler->sync(this);
      _la = _input->LA(1);
      do {
        setState(173);
        match(StringInterpolatorParser::WS);
        setState(176); 
        _errHandler->sync(this);
        _la = _input->LA(1);
      } while (_la == StringInterpolatorParser::WS);
    }
    setState(186);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::CONST) {
      setState(180);
      match(StringInterpolatorParser::CONST);
      setState(182); 
      _errHandler->sync(this);
      _la = _input->LA(1);
      do {
        setState(181);
        match(StringInterpolatorParser::WS);
        setState(184); 
        _errHandler->sync(this);
        _la = _input->LA(1);
      } while (_la == StringInterpolatorParser::WS);
    }
    setState(188);
    match(StringInterpolatorParser::VAR);
    setState(190); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(189);
      match(StringInterpolatorParser::WS);
      setState(192); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while (_la == StringInterpolatorParser::WS);
    setState(194);
    match(StringInterpolatorParser::DOLLAR);
    setState(195);
    match(StringInterpolatorParser::ID);
    setState(210);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx)) {
    case 1: {
      setState(199);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == StringInterpolatorParser::WS) {
        setState(196);
        match(StringInterpolatorParser::WS);
        setState(201);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(202);
      match(StringInterpolatorParser::EQUAL);
      setState(206);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == StringInterpolatorParser::WS) {
        setState(203);
        match(StringInterpolatorParser::WS);
        setState(208);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(209);
      expr(0);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Variable_assignmentContext ------------------------------------------------------------------

StringInterpolatorParser::Variable_assignmentContext::Variable_assignmentContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Variable_assignmentContext::DOLLAR() {
  return getToken(StringInterpolatorParser::DOLLAR, 0);
}

tree::TerminalNode* StringInterpolatorParser::Variable_assignmentContext::ID() {
  return getToken(StringInterpolatorParser::ID, 0);
}

tree::TerminalNode* StringInterpolatorParser::Variable_assignmentContext::EQUAL() {
  return getToken(StringInterpolatorParser::EQUAL, 0);
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::Variable_assignmentContext::unpiped_expression() {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Variable_assignmentContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Variable_assignmentContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::Variable_assignmentContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleVariable_assignment;
}


std::any StringInterpolatorParser::Variable_assignmentContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitVariable_assignment(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Variable_assignmentContext* StringInterpolatorParser::variable_assignment() {
  Variable_assignmentContext *_localctx = _tracker.createInstance<Variable_assignmentContext>(_ctx, getState());
  enterRule(_localctx, 24, StringInterpolatorParser::RuleVariable_assignment);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(212);
    match(StringInterpolatorParser::DOLLAR);
    setState(213);
    match(StringInterpolatorParser::ID);
    setState(217);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(214);
      match(StringInterpolatorParser::WS);
      setState(219);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(220);
    match(StringInterpolatorParser::EQUAL);
    setState(224);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(221);
      match(StringInterpolatorParser::WS);
      setState(226);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(227);
    unpiped_expression(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Function_parameterContext ------------------------------------------------------------------

StringInterpolatorParser::Function_parameterContext::Function_parameterContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Function_parameterContext::ID() {
  return getToken(StringInterpolatorParser::ID, 0);
}

tree::TerminalNode* StringInterpolatorParser::Function_parameterContext::QUESTION() {
  return getToken(StringInterpolatorParser::QUESTION, 0);
}


size_t StringInterpolatorParser::Function_parameterContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleFunction_parameter;
}


std::any StringInterpolatorParser::Function_parameterContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitFunction_parameter(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Function_parameterContext* StringInterpolatorParser::function_parameter() {
  Function_parameterContext *_localctx = _tracker.createInstance<Function_parameterContext>(_ctx, getState());
  enterRule(_localctx, 26, StringInterpolatorParser::RuleFunction_parameter);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(229);
    match(StringInterpolatorParser::ID);
    setState(231);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::QUESTION) {
      setState(230);
      match(StringInterpolatorParser::QUESTION);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Function_parametersContext ------------------------------------------------------------------

StringInterpolatorParser::Function_parametersContext::Function_parametersContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Function_parametersContext::OPENP() {
  return getToken(StringInterpolatorParser::OPENP, 0);
}

tree::TerminalNode* StringInterpolatorParser::Function_parametersContext::CLOSEP() {
  return getToken(StringInterpolatorParser::CLOSEP, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Function_parametersContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Function_parametersContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

std::vector<StringInterpolatorParser::Function_parameterContext *> StringInterpolatorParser::Function_parametersContext::function_parameter() {
  return getRuleContexts<StringInterpolatorParser::Function_parameterContext>();
}

StringInterpolatorParser::Function_parameterContext* StringInterpolatorParser::Function_parametersContext::function_parameter(size_t i) {
  return getRuleContext<StringInterpolatorParser::Function_parameterContext>(i);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Function_parametersContext::COMMA() {
  return getTokens(StringInterpolatorParser::COMMA);
}

tree::TerminalNode* StringInterpolatorParser::Function_parametersContext::COMMA(size_t i) {
  return getToken(StringInterpolatorParser::COMMA, i);
}


size_t StringInterpolatorParser::Function_parametersContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleFunction_parameters;
}


std::any StringInterpolatorParser::Function_parametersContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitFunction_parameters(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Function_parametersContext* StringInterpolatorParser::function_parameters() {
  Function_parametersContext *_localctx = _tracker.createInstance<Function_parametersContext>(_ctx, getState());
  enterRule(_localctx, 28, StringInterpolatorParser::RuleFunction_parameters);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(233);
    match(StringInterpolatorParser::OPENP);
    setState(237);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(234);
      match(StringInterpolatorParser::WS);
      setState(239);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(275);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::ID) {
      setState(240);
      function_parameter();
      setState(244);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 26, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(241);
          match(StringInterpolatorParser::WS); 
        }
        setState(246);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 26, _ctx);
      }
      setState(263);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 29, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(247);
          match(StringInterpolatorParser::COMMA);
          setState(251);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(248);
            match(StringInterpolatorParser::WS);
            setState(253);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(254);
          function_parameter();
          setState(258);
          _errHandler->sync(this);
          alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx);
          while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
              setState(255);
              match(StringInterpolatorParser::WS); 
            }
            setState(260);
            _errHandler->sync(this);
            alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx);
          } 
        }
        setState(265);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 29, _ctx);
      }
      setState(267);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == StringInterpolatorParser::COMMA) {
        setState(266);
        match(StringInterpolatorParser::COMMA);
      }
      setState(272);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == StringInterpolatorParser::WS) {
        setState(269);
        match(StringInterpolatorParser::WS);
        setState(274);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(277);
    match(StringInterpolatorParser::CLOSEP);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Function_definitionContext ------------------------------------------------------------------

StringInterpolatorParser::Function_definitionContext::Function_definitionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Function_definitionContext::AT() {
  return getToken(StringInterpolatorParser::AT, 0);
}

tree::TerminalNode* StringInterpolatorParser::Function_definitionContext::ARROW() {
  return getToken(StringInterpolatorParser::ARROW, 0);
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::Function_definitionContext::unpiped_expression() {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::Function_definitionContext::ID() {
  return getToken(StringInterpolatorParser::ID, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Function_definitionContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Function_definitionContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

StringInterpolatorParser::Function_parametersContext* StringInterpolatorParser::Function_definitionContext::function_parameters() {
  return getRuleContext<StringInterpolatorParser::Function_parametersContext>(0);
}


size_t StringInterpolatorParser::Function_definitionContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleFunction_definition;
}


std::any StringInterpolatorParser::Function_definitionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitFunction_definition(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Function_definitionContext* StringInterpolatorParser::function_definition() {
  Function_definitionContext *_localctx = _tracker.createInstance<Function_definitionContext>(_ctx, getState());
  enterRule(_localctx, 30, StringInterpolatorParser::RuleFunction_definition);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(279);
    match(StringInterpolatorParser::AT);
    setState(281);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::ID) {
      setState(280);
      match(StringInterpolatorParser::ID);
    }
    setState(286);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 34, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(283);
        match(StringInterpolatorParser::WS); 
      }
      setState(288);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 34, _ctx);
    }
    setState(290);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::OPENP) {
      setState(289);
      function_parameters();
    }
    setState(295);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(292);
      match(StringInterpolatorParser::WS);
      setState(297);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(298);
    match(StringInterpolatorParser::ARROW);
    setState(302);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(299);
      match(StringInterpolatorParser::WS);
      setState(304);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(305);
    unpiped_expression(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Block_statementContext ------------------------------------------------------------------

StringInterpolatorParser::Block_statementContext::Block_statementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t StringInterpolatorParser::Block_statementContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleBlock_statement;
}

void StringInterpolatorParser::Block_statementContext::copyFrom(Block_statementContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- StatementVariableDeclarationContext ------------------------------------------------------------------

StringInterpolatorParser::Variable_declarationContext* StringInterpolatorParser::StatementVariableDeclarationContext::variable_declaration() {
  return getRuleContext<StringInterpolatorParser::Variable_declarationContext>(0);
}

StringInterpolatorParser::StatementVariableDeclarationContext::StatementVariableDeclarationContext(Block_statementContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::StatementVariableDeclarationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitStatementVariableDeclaration(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StatementExpressionContext ------------------------------------------------------------------

StringInterpolatorParser::ExprContext* StringInterpolatorParser::StatementExpressionContext::expr() {
  return getRuleContext<StringInterpolatorParser::ExprContext>(0);
}

StringInterpolatorParser::StatementExpressionContext::StatementExpressionContext(Block_statementContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::StatementExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitStatementExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- StatementFunctionDefinitionContext ------------------------------------------------------------------

StringInterpolatorParser::Function_definitionContext* StringInterpolatorParser::StatementFunctionDefinitionContext::function_definition() {
  return getRuleContext<StringInterpolatorParser::Function_definitionContext>(0);
}

StringInterpolatorParser::StatementFunctionDefinitionContext::StatementFunctionDefinitionContext(Block_statementContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::StatementFunctionDefinitionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitStatementFunctionDefinition(this);
  else
    return visitor->visitChildren(this);
}
StringInterpolatorParser::Block_statementContext* StringInterpolatorParser::block_statement() {
  Block_statementContext *_localctx = _tracker.createInstance<Block_statementContext>(_ctx, getState());
  enterRule(_localctx, 32, StringInterpolatorParser::RuleBlock_statement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(310);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 38, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<StringInterpolatorParser::StatementFunctionDefinitionContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(307);
      function_definition();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<StringInterpolatorParser::StatementVariableDeclarationContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(308);
      variable_declaration();
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<StringInterpolatorParser::StatementExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(309);
      expr(0);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Block_contentsContext ------------------------------------------------------------------

StringInterpolatorParser::Block_contentsContext::Block_contentsContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

StringInterpolatorParser::ExprContext* StringInterpolatorParser::Block_contentsContext::expr() {
  return getRuleContext<StringInterpolatorParser::ExprContext>(0);
}

std::vector<StringInterpolatorParser::Block_statementContext *> StringInterpolatorParser::Block_contentsContext::block_statement() {
  return getRuleContexts<StringInterpolatorParser::Block_statementContext>();
}

StringInterpolatorParser::Block_statementContext* StringInterpolatorParser::Block_contentsContext::block_statement(size_t i) {
  return getRuleContext<StringInterpolatorParser::Block_statementContext>(i);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Block_contentsContext::SEMICOLON() {
  return getTokens(StringInterpolatorParser::SEMICOLON);
}

tree::TerminalNode* StringInterpolatorParser::Block_contentsContext::SEMICOLON(size_t i) {
  return getToken(StringInterpolatorParser::SEMICOLON, i);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Block_contentsContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Block_contentsContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::Block_contentsContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleBlock_contents;
}


std::any StringInterpolatorParser::Block_contentsContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitBlock_contents(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Block_contentsContext* StringInterpolatorParser::block_contents() {
  Block_contentsContext *_localctx = _tracker.createInstance<Block_contentsContext>(_ctx, getState());
  enterRule(_localctx, 34, StringInterpolatorParser::RuleBlock_contents);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(328);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 41, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(312);
        block_statement();
        setState(316);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == StringInterpolatorParser::WS) {
          setState(313);
          match(StringInterpolatorParser::WS);
          setState(318);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(319);
        match(StringInterpolatorParser::SEMICOLON);
        setState(323);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == StringInterpolatorParser::WS) {
          setState(320);
          match(StringInterpolatorParser::WS);
          setState(325);
          _errHandler->sync(this);
          _la = _input->LA(1);
        } 
      }
      setState(330);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 41, _ctx);
    }
    setState(331);
    expr(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BlockContext ------------------------------------------------------------------

StringInterpolatorParser::BlockContext::BlockContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::BlockContext::OPENP() {
  return getToken(StringInterpolatorParser::OPENP, 0);
}

StringInterpolatorParser::Block_contentsContext* StringInterpolatorParser::BlockContext::block_contents() {
  return getRuleContext<StringInterpolatorParser::Block_contentsContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::BlockContext::CLOSEP() {
  return getToken(StringInterpolatorParser::CLOSEP, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::BlockContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::BlockContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::BlockContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleBlock;
}


std::any StringInterpolatorParser::BlockContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitBlock(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::BlockContext* StringInterpolatorParser::block() {
  BlockContext *_localctx = _tracker.createInstance<BlockContext>(_ctx, getState());
  enterRule(_localctx, 36, StringInterpolatorParser::RuleBlock);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(333);
    match(StringInterpolatorParser::OPENP);
    setState(337);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(334);
      match(StringInterpolatorParser::WS);
      setState(339);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(340);
    block_contents();
    setState(344);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(341);
      match(StringInterpolatorParser::WS);
      setState(346);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(347);
    match(StringInterpolatorParser::CLOSEP);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Unpiped_expressionContext ------------------------------------------------------------------

StringInterpolatorParser::Unpiped_expressionContext::Unpiped_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t StringInterpolatorParser::Unpiped_expressionContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleUnpiped_expression;
}

void StringInterpolatorParser::Unpiped_expressionContext::copyFrom(Unpiped_expressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ExpressionInvocationContext ------------------------------------------------------------------

StringInterpolatorParser::CallContext* StringInterpolatorParser::ExpressionInvocationContext::call() {
  return getRuleContext<StringInterpolatorParser::CallContext>(0);
}

StringInterpolatorParser::ExpressionInvocationContext::ExpressionInvocationContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionInvocationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionInvocation(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionAddSubtractContext ------------------------------------------------------------------

std::vector<StringInterpolatorParser::Unpiped_expressionContext *> StringInterpolatorParser::ExpressionAddSubtractContext::unpiped_expression() {
  return getRuleContexts<StringInterpolatorParser::Unpiped_expressionContext>();
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::ExpressionAddSubtractContext::unpiped_expression(size_t i) {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(i);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionAddSubtractContext::PLUS() {
  return getToken(StringInterpolatorParser::PLUS, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionAddSubtractContext::HYPHEN() {
  return getToken(StringInterpolatorParser::HYPHEN, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ExpressionAddSubtractContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionAddSubtractContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

StringInterpolatorParser::ExpressionAddSubtractContext::ExpressionAddSubtractContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionAddSubtractContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionAddSubtract(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpresssionVariableAssignmentContext ------------------------------------------------------------------

StringInterpolatorParser::Variable_assignmentContext* StringInterpolatorParser::ExpresssionVariableAssignmentContext::variable_assignment() {
  return getRuleContext<StringInterpolatorParser::Variable_assignmentContext>(0);
}

StringInterpolatorParser::ExpresssionVariableAssignmentContext::ExpresssionVariableAssignmentContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpresssionVariableAssignmentContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpresssionVariableAssignment(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionPrefixUnaryContext ------------------------------------------------------------------

tree::TerminalNode* StringInterpolatorParser::ExpressionPrefixUnaryContext::BANG() {
  return getToken(StringInterpolatorParser::BANG, 0);
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::ExpressionPrefixUnaryContext::unpiped_expression() {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(0);
}

StringInterpolatorParser::ExpressionPrefixUnaryContext::ExpressionPrefixUnaryContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionPrefixUnaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionPrefixUnary(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionBlockContext ------------------------------------------------------------------

StringInterpolatorParser::BlockContext* StringInterpolatorParser::ExpressionBlockContext::block() {
  return getRuleContext<StringInterpolatorParser::BlockContext>(0);
}

StringInterpolatorParser::ExpressionBlockContext::ExpressionBlockContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionBlockContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionBlock(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionDefaultContext ------------------------------------------------------------------

tree::TerminalNode* StringInterpolatorParser::ExpressionDefaultContext::DOLLAR() {
  return getToken(StringInterpolatorParser::DOLLAR, 0);
}

StringInterpolatorParser::ExpressionDefaultContext::ExpressionDefaultContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionDefaultContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionDefault(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionComparisonContext ------------------------------------------------------------------

std::vector<StringInterpolatorParser::Unpiped_expressionContext *> StringInterpolatorParser::ExpressionComparisonContext::unpiped_expression() {
  return getRuleContexts<StringInterpolatorParser::Unpiped_expressionContext>();
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::ExpressionComparisonContext::unpiped_expression(size_t i) {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(i);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionComparisonContext::ANGLE_BRACE_OPEN() {
  return getToken(StringInterpolatorParser::ANGLE_BRACE_OPEN, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionComparisonContext::ANGLE_BRACE_CLOSE() {
  return getToken(StringInterpolatorParser::ANGLE_BRACE_CLOSE, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionComparisonContext::OPERATOR_LTE() {
  return getToken(StringInterpolatorParser::OPERATOR_LTE, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionComparisonContext::OPERATOR_GTE() {
  return getToken(StringInterpolatorParser::OPERATOR_GTE, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionComparisonContext::OPERATOR_EQUAL() {
  return getToken(StringInterpolatorParser::OPERATOR_EQUAL, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionComparisonContext::OPERATOR_NEQUAL() {
  return getToken(StringInterpolatorParser::OPERATOR_NEQUAL, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ExpressionComparisonContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionComparisonContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

StringInterpolatorParser::ExpressionComparisonContext::ExpressionComparisonContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionComparisonContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionComparison(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionBooleanContext ------------------------------------------------------------------

std::vector<StringInterpolatorParser::Unpiped_expressionContext *> StringInterpolatorParser::ExpressionBooleanContext::unpiped_expression() {
  return getRuleContexts<StringInterpolatorParser::Unpiped_expressionContext>();
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::ExpressionBooleanContext::unpiped_expression(size_t i) {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(i);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionBooleanContext::OPERATOR_AND() {
  return getToken(StringInterpolatorParser::OPERATOR_AND, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionBooleanContext::OPERATOR_OR() {
  return getToken(StringInterpolatorParser::OPERATOR_OR, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionBooleanContext::OPERATOR_XOR() {
  return getToken(StringInterpolatorParser::OPERATOR_XOR, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ExpressionBooleanContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionBooleanContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

StringInterpolatorParser::ExpressionBooleanContext::ExpressionBooleanContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionBooleanContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionBoolean(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionVariableReferenceContext ------------------------------------------------------------------

StringInterpolatorParser::VariableContext* StringInterpolatorParser::ExpressionVariableReferenceContext::variable() {
  return getRuleContext<StringInterpolatorParser::VariableContext>(0);
}

StringInterpolatorParser::ExpressionVariableReferenceContext::ExpressionVariableReferenceContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionVariableReferenceContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionVariableReference(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionFunctionDefinitionContext ------------------------------------------------------------------

StringInterpolatorParser::Function_definitionContext* StringInterpolatorParser::ExpressionFunctionDefinitionContext::function_definition() {
  return getRuleContext<StringInterpolatorParser::Function_definitionContext>(0);
}

StringInterpolatorParser::ExpressionFunctionDefinitionContext::ExpressionFunctionDefinitionContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionFunctionDefinitionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionFunctionDefinition(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionSuffixContext ------------------------------------------------------------------

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::ExpressionSuffixContext::unpiped_expression() {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(0);
}

StringInterpolatorParser::AccessorContext* StringInterpolatorParser::ExpressionSuffixContext::accessor() {
  return getRuleContext<StringInterpolatorParser::AccessorContext>(0);
}

StringInterpolatorParser::IndexerContext* StringInterpolatorParser::ExpressionSuffixContext::indexer() {
  return getRuleContext<StringInterpolatorParser::IndexerContext>(0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ExpressionSuffixContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionSuffixContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

StringInterpolatorParser::ExpressionSuffixContext::ExpressionSuffixContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionSuffixContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionSuffix(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionPrimitiveContext ------------------------------------------------------------------

StringInterpolatorParser::PrimitiveContext* StringInterpolatorParser::ExpressionPrimitiveContext::primitive() {
  return getRuleContext<StringInterpolatorParser::PrimitiveContext>(0);
}

StringInterpolatorParser::ExpressionPrimitiveContext::ExpressionPrimitiveContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionPrimitiveContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionPrimitive(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionArrayLiteralContext ------------------------------------------------------------------

StringInterpolatorParser::ArrayContext* StringInterpolatorParser::ExpressionArrayLiteralContext::array() {
  return getRuleContext<StringInterpolatorParser::ArrayContext>(0);
}

StringInterpolatorParser::ExpressionArrayLiteralContext::ExpressionArrayLiteralContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionArrayLiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionArrayLiteral(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionMultiplyDivideContext ------------------------------------------------------------------

std::vector<StringInterpolatorParser::Unpiped_expressionContext *> StringInterpolatorParser::ExpressionMultiplyDivideContext::unpiped_expression() {
  return getRuleContexts<StringInterpolatorParser::Unpiped_expressionContext>();
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::ExpressionMultiplyDivideContext::unpiped_expression(size_t i) {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(i);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionMultiplyDivideContext::STAR() {
  return getToken(StringInterpolatorParser::STAR, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionMultiplyDivideContext::SLASH() {
  return getToken(StringInterpolatorParser::SLASH, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ExpressionMultiplyDivideContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionMultiplyDivideContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

StringInterpolatorParser::ExpressionMultiplyDivideContext::ExpressionMultiplyDivideContext(Unpiped_expressionContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionMultiplyDivideContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionMultiplyDivide(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::unpiped_expression() {
   return unpiped_expression(0);
}

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::unpiped_expression(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  StringInterpolatorParser::Unpiped_expressionContext *_localctx = _tracker.createInstance<Unpiped_expressionContext>(_ctx, parentState);
  StringInterpolatorParser::Unpiped_expressionContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 38;
  enterRecursionRule(_localctx, 38, StringInterpolatorParser::RuleUnpiped_expression, precedence);

    size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(360);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 44, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<ExpressionDefaultContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(350);
      match(StringInterpolatorParser::DOLLAR);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<ExpressionPrimitiveContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(351);
      primitive();
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<ExpressionVariableReferenceContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(352);
      variable();
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<ExpressionArrayLiteralContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(353);
      array();
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<ExpressionFunctionDefinitionContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(354);
      function_definition();
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<ExpressionBlockContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(355);
      block();
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<ExpressionPrefixUnaryContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(356);
      match(StringInterpolatorParser::BANG);
      setState(357);
      unpiped_expression(7);
      break;
    }

    case 8: {
      _localctx = _tracker.createInstance<ExpressionInvocationContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(358);
      call();
      break;
    }

    case 9: {
      _localctx = _tracker.createInstance<ExpresssionVariableAssignmentContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(359);
      variable_assignment();
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(435);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 56, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(433);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 55, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<ExpressionMultiplyDivideContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(362);

          if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
          setState(366);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(363);
            match(StringInterpolatorParser::WS);
            setState(368);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(369);
          _la = _input->LA(1);
          if (!(_la == StringInterpolatorParser::STAR

          || _la == StringInterpolatorParser::SLASH)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(373);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(370);
            match(StringInterpolatorParser::WS);
            setState(375);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(376);
          antlrcpp::downCast<ExpressionMultiplyDivideContext *>(_localctx)->right = unpiped_expression(7);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<ExpressionAddSubtractContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(377);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(381);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(378);
            match(StringInterpolatorParser::WS);
            setState(383);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(384);
          _la = _input->LA(1);
          if (!(_la == StringInterpolatorParser::PLUS

          || _la == StringInterpolatorParser::HYPHEN)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(388);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(385);
            match(StringInterpolatorParser::WS);
            setState(390);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(391);
          antlrcpp::downCast<ExpressionAddSubtractContext *>(_localctx)->right = unpiped_expression(6);
          break;
        }

        case 3: {
          auto newContext = _tracker.createInstance<ExpressionComparisonContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(392);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(396);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(393);
            match(StringInterpolatorParser::WS);
            setState(398);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(399);
          _la = _input->LA(1);
          if (!((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & 4123193769984) != 0))) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(403);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(400);
            match(StringInterpolatorParser::WS);
            setState(405);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(406);
          antlrcpp::downCast<ExpressionComparisonContext *>(_localctx)->right = unpiped_expression(5);
          break;
        }

        case 4: {
          auto newContext = _tracker.createInstance<ExpressionBooleanContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(407);

          if (!(precpred(_ctx, 3))) throw FailedPredicateException(this, "precpred(_ctx, 3)");
          setState(411);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(408);
            match(StringInterpolatorParser::WS);
            setState(413);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(414);
          _la = _input->LA(1);
          if (!((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & 240518168576) != 0))) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(418);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(415);
            match(StringInterpolatorParser::WS);
            setState(420);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(421);
          antlrcpp::downCast<ExpressionBooleanContext *>(_localctx)->right = unpiped_expression(4);
          break;
        }

        case 5: {
          auto newContext = _tracker.createInstance<ExpressionSuffixContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(422);

          if (!(precpred(_ctx, 8))) throw FailedPredicateException(this, "precpred(_ctx, 8)");
          setState(426);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(423);
            match(StringInterpolatorParser::WS);
            setState(428);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(431);
          _errHandler->sync(this);
          switch (_input->LA(1)) {
            case StringInterpolatorParser::DOT: {
              setState(429);
              accessor();
              break;
            }

            case StringInterpolatorParser::OPENB: {
              setState(430);
              indexer();
              break;
            }

          default:
            throw NoViableAltException(this);
          }
          break;
        }

        default:
          break;
        } 
      }
      setState(437);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 56, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- ExprContext ------------------------------------------------------------------

StringInterpolatorParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t StringInterpolatorParser::ExprContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleExpr;
}

void StringInterpolatorParser::ExprContext::copyFrom(ExprContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ExpressionPipedSuffixContext ------------------------------------------------------------------

StringInterpolatorParser::ExprContext* StringInterpolatorParser::ExpressionPipedSuffixContext::expr() {
  return getRuleContext<StringInterpolatorParser::ExprContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionPipedSuffixContext::PIPE() {
  return getToken(StringInterpolatorParser::PIPE, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ExpressionPipedSuffixContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionPipedSuffixContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

std::vector<StringInterpolatorParser::AccessorContext *> StringInterpolatorParser::ExpressionPipedSuffixContext::accessor() {
  return getRuleContexts<StringInterpolatorParser::AccessorContext>();
}

StringInterpolatorParser::AccessorContext* StringInterpolatorParser::ExpressionPipedSuffixContext::accessor(size_t i) {
  return getRuleContext<StringInterpolatorParser::AccessorContext>(i);
}

std::vector<StringInterpolatorParser::IndexerContext *> StringInterpolatorParser::ExpressionPipedSuffixContext::indexer() {
  return getRuleContexts<StringInterpolatorParser::IndexerContext>();
}

StringInterpolatorParser::IndexerContext* StringInterpolatorParser::ExpressionPipedSuffixContext::indexer(size_t i) {
  return getRuleContext<StringInterpolatorParser::IndexerContext>(i);
}

StringInterpolatorParser::ExpressionPipedSuffixContext::ExpressionPipedSuffixContext(ExprContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionPipedSuffixContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionPipedSuffix(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionUnpipedContext ------------------------------------------------------------------

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::ExpressionUnpipedContext::unpiped_expression() {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(0);
}

StringInterpolatorParser::ExpressionUnpipedContext::ExpressionUnpipedContext(ExprContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionUnpipedContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionUnpiped(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ExpressionPipedInvocationContext ------------------------------------------------------------------

StringInterpolatorParser::ExprContext* StringInterpolatorParser::ExpressionPipedInvocationContext::expr() {
  return getRuleContext<StringInterpolatorParser::ExprContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionPipedInvocationContext::PIPE() {
  return getToken(StringInterpolatorParser::PIPE, 0);
}

StringInterpolatorParser::CallContext* StringInterpolatorParser::ExpressionPipedInvocationContext::call() {
  return getRuleContext<StringInterpolatorParser::CallContext>(0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::ExpressionPipedInvocationContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionPipedInvocationContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

StringInterpolatorParser::ExpressionPipedInvocationContext::ExpressionPipedInvocationContext(ExprContext *ctx) { copyFrom(ctx); }


std::any StringInterpolatorParser::ExpressionPipedInvocationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitExpressionPipedInvocation(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::ExprContext* StringInterpolatorParser::expr() {
   return expr(0);
}

StringInterpolatorParser::ExprContext* StringInterpolatorParser::expr(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  StringInterpolatorParser::ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, parentState);
  StringInterpolatorParser::ExprContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 40;
  enterRecursionRule(_localctx, 40, StringInterpolatorParser::RuleExpr, precedence);

    size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<ExpressionUnpipedContext>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(439);
    unpiped_expression(0);
    _ctx->stop = _input->LT(-1);
    setState(478);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 64, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(476);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 63, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<ExpressionPipedSuffixContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(441);

          if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
          setState(445);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(442);
            match(StringInterpolatorParser::WS);
            setState(447);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(448);
          match(StringInterpolatorParser::PIPE);
          setState(452);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(449);
            match(StringInterpolatorParser::WS);
            setState(454);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(457); 
          _errHandler->sync(this);
          alt = 1;
          do {
            switch (alt) {
              case 1: {
                    setState(457);
                    _errHandler->sync(this);
                    switch (_input->LA(1)) {
                      case StringInterpolatorParser::DOT: {
                        setState(455);
                        accessor();
                        break;
                      }

                      case StringInterpolatorParser::OPENB: {
                        setState(456);
                        indexer();
                        break;
                      }

                    default:
                      throw NoViableAltException(this);
                    }
                    break;
                  }

            default:
              throw NoViableAltException(this);
            }
            setState(459); 
            _errHandler->sync(this);
            alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 60, _ctx);
          } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<ExpressionPipedInvocationContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(461);

          if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
          setState(465);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(462);
            match(StringInterpolatorParser::WS);
            setState(467);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(468);
          match(StringInterpolatorParser::PIPE);
          setState(472);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(469);
            match(StringInterpolatorParser::WS);
            setState(474);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(475);
          call();
          break;
        }

        default:
          break;
        } 
      }
      setState(480);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 64, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- Interpolated_evalContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_evalContext::Interpolated_evalContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_evalContext::OPEN() {
  return getToken(StringInterpolatorParser::OPEN, 0);
}

StringInterpolatorParser::Block_contentsContext* StringInterpolatorParser::Interpolated_evalContext::block_contents() {
  return getRuleContext<StringInterpolatorParser::Block_contentsContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_evalContext::CLOSE() {
  return getToken(StringInterpolatorParser::CLOSE, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_evalContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_evalContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::Interpolated_evalContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_eval;
}


std::any StringInterpolatorParser::Interpolated_evalContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_eval(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_evalContext* StringInterpolatorParser::interpolated_eval() {
  Interpolated_evalContext *_localctx = _tracker.createInstance<Interpolated_evalContext>(_ctx, getState());
  enterRule(_localctx, 42, StringInterpolatorParser::RuleInterpolated_eval);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(481);
    match(StringInterpolatorParser::OPEN);
    setState(485);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(482);
      match(StringInterpolatorParser::WS);
      setState(487);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(488);
    block_contents();
    setState(492);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(489);
      match(StringInterpolatorParser::WS);
      setState(494);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(495);
    match(StringInterpolatorParser::CLOSE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_block_endContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_block_endContext::Interpolated_block_endContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_block_endContext::OPEN() {
  return getToken(StringInterpolatorParser::OPEN, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_block_endContext::SLASH() {
  return getTokens(StringInterpolatorParser::SLASH);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_block_endContext::SLASH(size_t i) {
  return getToken(StringInterpolatorParser::SLASH, i);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_block_endContext::CLOSE() {
  return getToken(StringInterpolatorParser::CLOSE, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_block_endContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_block_endContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::Interpolated_block_endContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_block_end;
}


std::any StringInterpolatorParser::Interpolated_block_endContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_block_end(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_block_endContext* StringInterpolatorParser::interpolated_block_end() {
  Interpolated_block_endContext *_localctx = _tracker.createInstance<Interpolated_block_endContext>(_ctx, getState());
  enterRule(_localctx, 44, StringInterpolatorParser::RuleInterpolated_block_end);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(497);
    match(StringInterpolatorParser::OPEN);
    setState(498);
    match(StringInterpolatorParser::SLASH);
    setState(499);
    match(StringInterpolatorParser::SLASH);
    setState(503);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(500);
      match(StringInterpolatorParser::WS);
      setState(505);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(506);
    match(StringInterpolatorParser::CLOSE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_loopContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_loopContext::Interpolated_loopContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_loopContext::OPEN() {
  return getToken(StringInterpolatorParser::OPEN, 0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_loopContext::HASH() {
  return getToken(StringInterpolatorParser::HASH, 0);
}

StringInterpolatorParser::Block_contentsContext* StringInterpolatorParser::Interpolated_loopContext::block_contents() {
  return getRuleContext<StringInterpolatorParser::Block_contentsContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_loopContext::CLOSE() {
  return getToken(StringInterpolatorParser::CLOSE, 0);
}

StringInterpolatorParser::Interpolated_stringContext* StringInterpolatorParser::Interpolated_loopContext::interpolated_string() {
  return getRuleContext<StringInterpolatorParser::Interpolated_stringContext>(0);
}

StringInterpolatorParser::Interpolated_block_endContext* StringInterpolatorParser::Interpolated_loopContext::interpolated_block_end() {
  return getRuleContext<StringInterpolatorParser::Interpolated_block_endContext>(0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_loopContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_loopContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::Interpolated_loopContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_loop;
}


std::any StringInterpolatorParser::Interpolated_loopContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_loop(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_loopContext* StringInterpolatorParser::interpolated_loop() {
  Interpolated_loopContext *_localctx = _tracker.createInstance<Interpolated_loopContext>(_ctx, getState());
  enterRule(_localctx, 46, StringInterpolatorParser::RuleInterpolated_loop);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(508);
    match(StringInterpolatorParser::OPEN);
    setState(509);
    match(StringInterpolatorParser::HASH);
    setState(513);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(510);
      match(StringInterpolatorParser::WS);
      setState(515);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(516);
    block_contents();
    setState(520);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(517);
      match(StringInterpolatorParser::WS);
      setState(522);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(523);
    match(StringInterpolatorParser::CLOSE);
    setState(524);
    interpolated_string();
    setState(525);
    interpolated_block_end();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_conditional_startContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_conditional_startContext::Interpolated_conditional_startContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_startContext::OPEN() {
  return getToken(StringInterpolatorParser::OPEN, 0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_startContext::QUESTION() {
  return getToken(StringInterpolatorParser::QUESTION, 0);
}

StringInterpolatorParser::Block_contentsContext* StringInterpolatorParser::Interpolated_conditional_startContext::block_contents() {
  return getRuleContext<StringInterpolatorParser::Block_contentsContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_startContext::CLOSE() {
  return getToken(StringInterpolatorParser::CLOSE, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_conditional_startContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_startContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::Interpolated_conditional_startContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_conditional_start;
}


std::any StringInterpolatorParser::Interpolated_conditional_startContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_conditional_start(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_conditional_startContext* StringInterpolatorParser::interpolated_conditional_start() {
  Interpolated_conditional_startContext *_localctx = _tracker.createInstance<Interpolated_conditional_startContext>(_ctx, getState());
  enterRule(_localctx, 48, StringInterpolatorParser::RuleInterpolated_conditional_start);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(527);
    match(StringInterpolatorParser::OPEN);
    setState(528);
    match(StringInterpolatorParser::QUESTION);
    setState(532);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(529);
      match(StringInterpolatorParser::WS);
      setState(534);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(535);
    block_contents();
    setState(539);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(536);
      match(StringInterpolatorParser::WS);
      setState(541);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(542);
    match(StringInterpolatorParser::CLOSE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_conditional_elseifContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_conditional_elseifContext::Interpolated_conditional_elseifContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseifContext::OPEN() {
  return getToken(StringInterpolatorParser::OPEN, 0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseifContext::QUESTION() {
  return getToken(StringInterpolatorParser::QUESTION, 0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseifContext::COLON() {
  return getToken(StringInterpolatorParser::COLON, 0);
}

StringInterpolatorParser::Block_contentsContext* StringInterpolatorParser::Interpolated_conditional_elseifContext::block_contents() {
  return getRuleContext<StringInterpolatorParser::Block_contentsContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseifContext::CLOSE() {
  return getToken(StringInterpolatorParser::CLOSE, 0);
}

StringInterpolatorParser::Interpolated_stringContext* StringInterpolatorParser::Interpolated_conditional_elseifContext::interpolated_string() {
  return getRuleContext<StringInterpolatorParser::Interpolated_stringContext>(0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_conditional_elseifContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseifContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::Interpolated_conditional_elseifContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_conditional_elseif;
}


std::any StringInterpolatorParser::Interpolated_conditional_elseifContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_conditional_elseif(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_conditional_elseifContext* StringInterpolatorParser::interpolated_conditional_elseif() {
  Interpolated_conditional_elseifContext *_localctx = _tracker.createInstance<Interpolated_conditional_elseifContext>(_ctx, getState());
  enterRule(_localctx, 50, StringInterpolatorParser::RuleInterpolated_conditional_elseif);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(544);
    match(StringInterpolatorParser::OPEN);
    setState(545);
    match(StringInterpolatorParser::QUESTION);
    setState(546);
    match(StringInterpolatorParser::COLON);
    setState(550);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(547);
      match(StringInterpolatorParser::WS);
      setState(552);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(553);
    block_contents();
    setState(557);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(554);
      match(StringInterpolatorParser::WS);
      setState(559);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(560);
    match(StringInterpolatorParser::CLOSE);
    setState(561);
    interpolated_string();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_conditional_elseContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_conditional_elseContext::Interpolated_conditional_elseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseContext::OPEN() {
  return getToken(StringInterpolatorParser::OPEN, 0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseContext::COLON() {
  return getToken(StringInterpolatorParser::COLON, 0);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseContext::CLOSE() {
  return getToken(StringInterpolatorParser::CLOSE, 0);
}

StringInterpolatorParser::Interpolated_stringContext* StringInterpolatorParser::Interpolated_conditional_elseContext::interpolated_string() {
  return getRuleContext<StringInterpolatorParser::Interpolated_stringContext>(0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_conditional_elseContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_conditional_elseContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}

StringInterpolatorParser::Block_contentsContext* StringInterpolatorParser::Interpolated_conditional_elseContext::block_contents() {
  return getRuleContext<StringInterpolatorParser::Block_contentsContext>(0);
}


size_t StringInterpolatorParser::Interpolated_conditional_elseContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_conditional_else;
}


std::any StringInterpolatorParser::Interpolated_conditional_elseContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_conditional_else(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_conditional_elseContext* StringInterpolatorParser::interpolated_conditional_else() {
  Interpolated_conditional_elseContext *_localctx = _tracker.createInstance<Interpolated_conditional_elseContext>(_ctx, getState());
  enterRule(_localctx, 52, StringInterpolatorParser::RuleInterpolated_conditional_else);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(563);
    match(StringInterpolatorParser::OPEN);
    setState(564);
    match(StringInterpolatorParser::COLON);
    setState(568);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(565);
      match(StringInterpolatorParser::WS);
      setState(570);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(578);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 263891919580144) != 0)) {
      setState(571);
      block_contents();
      setState(575);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == StringInterpolatorParser::WS) {
        setState(572);
        match(StringInterpolatorParser::WS);
        setState(577);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(580);
    match(StringInterpolatorParser::CLOSE);
    setState(581);
    interpolated_string();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_conditionalContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_conditionalContext::Interpolated_conditionalContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

StringInterpolatorParser::Interpolated_conditional_startContext* StringInterpolatorParser::Interpolated_conditionalContext::interpolated_conditional_start() {
  return getRuleContext<StringInterpolatorParser::Interpolated_conditional_startContext>(0);
}

StringInterpolatorParser::Interpolated_stringContext* StringInterpolatorParser::Interpolated_conditionalContext::interpolated_string() {
  return getRuleContext<StringInterpolatorParser::Interpolated_stringContext>(0);
}

StringInterpolatorParser::Interpolated_block_endContext* StringInterpolatorParser::Interpolated_conditionalContext::interpolated_block_end() {
  return getRuleContext<StringInterpolatorParser::Interpolated_block_endContext>(0);
}

std::vector<StringInterpolatorParser::Interpolated_conditional_elseifContext *> StringInterpolatorParser::Interpolated_conditionalContext::interpolated_conditional_elseif() {
  return getRuleContexts<StringInterpolatorParser::Interpolated_conditional_elseifContext>();
}

StringInterpolatorParser::Interpolated_conditional_elseifContext* StringInterpolatorParser::Interpolated_conditionalContext::interpolated_conditional_elseif(size_t i) {
  return getRuleContext<StringInterpolatorParser::Interpolated_conditional_elseifContext>(i);
}

StringInterpolatorParser::Interpolated_conditional_elseContext* StringInterpolatorParser::Interpolated_conditionalContext::interpolated_conditional_else() {
  return getRuleContext<StringInterpolatorParser::Interpolated_conditional_elseContext>(0);
}


size_t StringInterpolatorParser::Interpolated_conditionalContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_conditional;
}


std::any StringInterpolatorParser::Interpolated_conditionalContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_conditional(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_conditionalContext* StringInterpolatorParser::interpolated_conditional() {
  Interpolated_conditionalContext *_localctx = _tracker.createInstance<Interpolated_conditionalContext>(_ctx, getState());
  enterRule(_localctx, 54, StringInterpolatorParser::RuleInterpolated_conditional);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(583);
    interpolated_conditional_start();
    setState(584);
    interpolated_string();
    setState(588);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 77, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(585);
        interpolated_conditional_elseif(); 
      }
      setState(590);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 77, _ctx);
    }
    setState(592);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 78, _ctx)) {
    case 1: {
      setState(591);
      interpolated_conditional_else();
      break;
    }

    default:
      break;
    }
    setState(594);
    interpolated_block_end();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_stmtContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_stmtContext::Interpolated_stmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

StringInterpolatorParser::Interpolated_evalContext* StringInterpolatorParser::Interpolated_stmtContext::interpolated_eval() {
  return getRuleContext<StringInterpolatorParser::Interpolated_evalContext>(0);
}

StringInterpolatorParser::Interpolated_loopContext* StringInterpolatorParser::Interpolated_stmtContext::interpolated_loop() {
  return getRuleContext<StringInterpolatorParser::Interpolated_loopContext>(0);
}

StringInterpolatorParser::Interpolated_conditionalContext* StringInterpolatorParser::Interpolated_stmtContext::interpolated_conditional() {
  return getRuleContext<StringInterpolatorParser::Interpolated_conditionalContext>(0);
}


size_t StringInterpolatorParser::Interpolated_stmtContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_stmt;
}


std::any StringInterpolatorParser::Interpolated_stmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_stmt(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_stmtContext* StringInterpolatorParser::interpolated_stmt() {
  Interpolated_stmtContext *_localctx = _tracker.createInstance<Interpolated_stmtContext>(_ctx, getState());
  enterRule(_localctx, 56, StringInterpolatorParser::RuleInterpolated_stmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(599);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 79, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(596);
      interpolated_eval();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(597);
      interpolated_loop();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(598);
      interpolated_conditional();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_normalContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_normalContext::Interpolated_normalContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_normalContext::NORMAL_TEXT() {
  return getTokens(StringInterpolatorParser::NORMAL_TEXT);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_normalContext::NORMAL_TEXT(size_t i) {
  return getToken(StringInterpolatorParser::NORMAL_TEXT, i);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Interpolated_normalContext::NORMAL_ESCAPE() {
  return getTokens(StringInterpolatorParser::NORMAL_ESCAPE);
}

tree::TerminalNode* StringInterpolatorParser::Interpolated_normalContext::NORMAL_ESCAPE(size_t i) {
  return getToken(StringInterpolatorParser::NORMAL_ESCAPE, i);
}


size_t StringInterpolatorParser::Interpolated_normalContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_normal;
}


std::any StringInterpolatorParser::Interpolated_normalContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_normal(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_normalContext* StringInterpolatorParser::interpolated_normal() {
  Interpolated_normalContext *_localctx = _tracker.createInstance<Interpolated_normalContext>(_ctx, getState());
  enterRule(_localctx, 58, StringInterpolatorParser::RuleInterpolated_normal);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(602); 
    _errHandler->sync(this);
    alt = 1;
    do {
      switch (alt) {
        case 1: {
              setState(601);
              _la = _input->LA(1);
              if (!(_la == StringInterpolatorParser::NORMAL_TEXT

              || _la == StringInterpolatorParser::NORMAL_ESCAPE)) {
              _errHandler->recoverInline(this);
              }
              else {
                _errHandler->reportMatch(this);
                consume();
              }
              break;
            }

      default:
        throw NoViableAltException(this);
      }
      setState(604); 
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 80, _ctx);
    } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_partContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_partContext::Interpolated_partContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

StringInterpolatorParser::Interpolated_normalContext* StringInterpolatorParser::Interpolated_partContext::interpolated_normal() {
  return getRuleContext<StringInterpolatorParser::Interpolated_normalContext>(0);
}

StringInterpolatorParser::Interpolated_stmtContext* StringInterpolatorParser::Interpolated_partContext::interpolated_stmt() {
  return getRuleContext<StringInterpolatorParser::Interpolated_stmtContext>(0);
}


size_t StringInterpolatorParser::Interpolated_partContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_part;
}


std::any StringInterpolatorParser::Interpolated_partContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_part(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_partContext* StringInterpolatorParser::interpolated_part() {
  Interpolated_partContext *_localctx = _tracker.createInstance<Interpolated_partContext>(_ctx, getState());
  enterRule(_localctx, 60, StringInterpolatorParser::RuleInterpolated_part);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(608);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case StringInterpolatorParser::NORMAL_TEXT:
      case StringInterpolatorParser::NORMAL_ESCAPE: {
        enterOuterAlt(_localctx, 1);
        setState(606);
        interpolated_normal();
        break;
      }

      case StringInterpolatorParser::OPEN: {
        enterOuterAlt(_localctx, 2);
        setState(607);
        interpolated_stmt();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Interpolated_stringContext ------------------------------------------------------------------

StringInterpolatorParser::Interpolated_stringContext::Interpolated_stringContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<StringInterpolatorParser::Interpolated_partContext *> StringInterpolatorParser::Interpolated_stringContext::interpolated_part() {
  return getRuleContexts<StringInterpolatorParser::Interpolated_partContext>();
}

StringInterpolatorParser::Interpolated_partContext* StringInterpolatorParser::Interpolated_stringContext::interpolated_part(size_t i) {
  return getRuleContext<StringInterpolatorParser::Interpolated_partContext>(i);
}


size_t StringInterpolatorParser::Interpolated_stringContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleInterpolated_string;
}


std::any StringInterpolatorParser::Interpolated_stringContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitInterpolated_string(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Interpolated_stringContext* StringInterpolatorParser::interpolated_string() {
  Interpolated_stringContext *_localctx = _tracker.createInstance<Interpolated_stringContext>(_ctx, getState());
  enterRule(_localctx, 62, StringInterpolatorParser::RuleInterpolated_string);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(613);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 82, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(610);
        interpolated_part(); 
      }
      setState(615);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 82, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Program_interpolationContext ------------------------------------------------------------------

StringInterpolatorParser::Program_interpolationContext::Program_interpolationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

StringInterpolatorParser::Interpolated_stringContext* StringInterpolatorParser::Program_interpolationContext::interpolated_string() {
  return getRuleContext<StringInterpolatorParser::Interpolated_stringContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::Program_interpolationContext::EOF() {
  return getToken(StringInterpolatorParser::EOF, 0);
}


size_t StringInterpolatorParser::Program_interpolationContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleProgram_interpolation;
}


std::any StringInterpolatorParser::Program_interpolationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitProgram_interpolation(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Program_interpolationContext* StringInterpolatorParser::program_interpolation() {
  Program_interpolationContext *_localctx = _tracker.createInstance<Program_interpolationContext>(_ctx, getState());
  enterRule(_localctx, 64, StringInterpolatorParser::RuleProgram_interpolation);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(616);
    interpolated_string();
    setState(617);
    match(StringInterpolatorParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Program_expressionContext ------------------------------------------------------------------

StringInterpolatorParser::Program_expressionContext::Program_expressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

StringInterpolatorParser::Block_contentsContext* StringInterpolatorParser::Program_expressionContext::block_contents() {
  return getRuleContext<StringInterpolatorParser::Block_contentsContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::Program_expressionContext::EOF() {
  return getToken(StringInterpolatorParser::EOF, 0);
}

std::vector<tree::TerminalNode *> StringInterpolatorParser::Program_expressionContext::WS() {
  return getTokens(StringInterpolatorParser::WS);
}

tree::TerminalNode* StringInterpolatorParser::Program_expressionContext::WS(size_t i) {
  return getToken(StringInterpolatorParser::WS, i);
}


size_t StringInterpolatorParser::Program_expressionContext::getRuleIndex() const {
  return StringInterpolatorParser::RuleProgram_expression;
}


std::any StringInterpolatorParser::Program_expressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<StringInterpolatorParserVisitor*>(visitor))
    return parserVisitor->visitProgram_expression(this);
  else
    return visitor->visitChildren(this);
}

StringInterpolatorParser::Program_expressionContext* StringInterpolatorParser::program_expression() {
  Program_expressionContext *_localctx = _tracker.createInstance<Program_expressionContext>(_ctx, getState());
  enterRule(_localctx, 66, StringInterpolatorParser::RuleProgram_expression);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(622);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(619);
      match(StringInterpolatorParser::WS);
      setState(624);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(625);
    block_contents();
    setState(629);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(626);
      match(StringInterpolatorParser::WS);
      setState(631);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(632);
    match(StringInterpolatorParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

bool StringInterpolatorParser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 19: return unpiped_expressionSempred(antlrcpp::downCast<Unpiped_expressionContext *>(context), predicateIndex);
    case 20: return exprSempred(antlrcpp::downCast<ExprContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool StringInterpolatorParser::unpiped_expressionSempred(Unpiped_expressionContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 6);
    case 1: return precpred(_ctx, 5);
    case 2: return precpred(_ctx, 4);
    case 3: return precpred(_ctx, 3);
    case 4: return precpred(_ctx, 8);

  default:
    break;
  }
  return true;
}

bool StringInterpolatorParser::exprSempred(ExprContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 5: return precpred(_ctx, 2);
    case 6: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

void StringInterpolatorParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  stringinterpolatorparserParserInitialize();
#else
  ::antlr4::internal::call_once(stringinterpolatorparserParserOnceFlag, stringinterpolatorparserParserInitialize);
#endif
}
