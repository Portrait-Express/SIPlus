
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
  	4,1,50,641,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,7,
  	28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,2,33,7,33,1,0,1,0,5,0,71,8,
  	0,10,0,12,0,74,9,0,1,0,1,0,1,1,3,1,79,8,1,1,1,1,1,1,2,3,2,84,8,2,1,2,
  	1,2,1,3,1,3,1,4,1,4,1,5,1,5,1,5,1,5,1,5,3,5,97,8,5,1,6,1,6,5,6,101,8,
  	6,10,6,12,6,104,9,6,1,6,1,6,5,6,108,8,6,10,6,12,6,111,9,6,1,6,1,6,5,6,
  	115,8,6,10,6,12,6,118,9,6,1,6,5,6,121,8,6,10,6,12,6,124,9,6,3,6,126,8,
  	6,1,6,5,6,129,8,6,10,6,12,6,132,9,6,1,6,1,6,1,7,1,7,1,7,1,8,1,8,5,8,141,
  	8,8,10,8,12,8,144,9,8,1,8,1,8,1,9,1,9,5,9,150,8,9,10,9,12,9,153,9,9,1,
  	9,1,9,5,9,157,8,9,10,9,12,9,160,9,9,1,9,1,9,1,10,3,10,165,8,10,1,10,1,
  	10,4,10,169,8,10,11,10,12,10,170,1,10,5,10,174,8,10,10,10,12,10,177,9,
  	10,1,11,1,11,4,11,181,8,11,11,11,12,11,182,3,11,185,8,11,1,11,1,11,4,
  	11,189,8,11,11,11,12,11,190,3,11,193,8,11,1,11,1,11,4,11,197,8,11,11,
  	11,12,11,198,1,11,1,11,1,11,5,11,204,8,11,10,11,12,11,207,9,11,1,11,1,
  	11,5,11,211,8,11,10,11,12,11,214,9,11,1,11,3,11,217,8,11,1,12,1,12,1,
  	12,5,12,222,8,12,10,12,12,12,225,9,12,1,12,1,12,5,12,229,8,12,10,12,12,
  	12,232,9,12,1,12,1,12,1,13,1,13,3,13,238,8,13,1,14,1,14,5,14,242,8,14,
  	10,14,12,14,245,9,14,1,14,1,14,5,14,249,8,14,10,14,12,14,252,9,14,1,14,
  	1,14,5,14,256,8,14,10,14,12,14,259,9,14,1,14,1,14,5,14,263,8,14,10,14,
  	12,14,266,9,14,5,14,268,8,14,10,14,12,14,271,9,14,1,14,3,14,274,8,14,
  	1,14,5,14,277,8,14,10,14,12,14,280,9,14,3,14,282,8,14,1,14,1,14,1,15,
  	1,15,3,15,288,8,15,1,15,5,15,291,8,15,10,15,12,15,294,9,15,1,15,3,15,
  	297,8,15,1,15,5,15,300,8,15,10,15,12,15,303,9,15,1,15,1,15,5,15,307,8,
  	15,10,15,12,15,310,9,15,1,15,1,15,1,16,1,16,1,16,3,16,317,8,16,1,17,1,
  	17,5,17,321,8,17,10,17,12,17,324,9,17,1,17,1,17,5,17,328,8,17,10,17,12,
  	17,331,9,17,5,17,333,8,17,10,17,12,17,336,9,17,1,17,1,17,1,18,1,18,5,
  	18,342,8,18,10,18,12,18,345,9,18,1,18,1,18,5,18,349,8,18,10,18,12,18,
  	352,9,18,1,18,1,18,1,19,1,19,1,19,1,19,1,19,1,19,1,19,1,19,1,19,1,19,
  	1,19,3,19,367,8,19,1,19,1,19,5,19,371,8,19,10,19,12,19,374,9,19,1,19,
  	1,19,5,19,378,8,19,10,19,12,19,381,9,19,1,19,1,19,1,19,5,19,386,8,19,
  	10,19,12,19,389,9,19,1,19,1,19,5,19,393,8,19,10,19,12,19,396,9,19,1,19,
  	1,19,1,19,5,19,401,8,19,10,19,12,19,404,9,19,1,19,1,19,5,19,408,8,19,
  	10,19,12,19,411,9,19,1,19,1,19,1,19,5,19,416,8,19,10,19,12,19,419,9,19,
  	1,19,1,19,5,19,423,8,19,10,19,12,19,426,9,19,1,19,1,19,1,19,5,19,431,
  	8,19,10,19,12,19,434,9,19,1,19,1,19,3,19,438,8,19,5,19,440,8,19,10,19,
  	12,19,443,9,19,1,20,1,20,1,20,1,20,1,20,5,20,450,8,20,10,20,12,20,453,
  	9,20,1,20,1,20,5,20,457,8,20,10,20,12,20,460,9,20,1,20,1,20,4,20,464,
  	8,20,11,20,12,20,465,1,20,1,20,5,20,470,8,20,10,20,12,20,473,9,20,1,20,
  	1,20,5,20,477,8,20,10,20,12,20,480,9,20,1,20,5,20,483,8,20,10,20,12,20,
  	486,9,20,1,21,1,21,5,21,490,8,21,10,21,12,21,493,9,21,1,21,1,21,5,21,
  	497,8,21,10,21,12,21,500,9,21,1,21,1,21,1,22,1,22,1,22,1,22,5,22,508,
  	8,22,10,22,12,22,511,9,22,1,22,1,22,1,23,1,23,1,23,5,23,518,8,23,10,23,
  	12,23,521,9,23,1,23,1,23,5,23,525,8,23,10,23,12,23,528,9,23,1,23,1,23,
  	1,23,1,23,1,24,1,24,1,24,5,24,537,8,24,10,24,12,24,540,9,24,1,24,1,24,
  	5,24,544,8,24,10,24,12,24,547,9,24,1,24,1,24,1,25,1,25,1,25,1,25,5,25,
  	555,8,25,10,25,12,25,558,9,25,1,25,1,25,5,25,562,8,25,10,25,12,25,565,
  	9,25,1,25,1,25,1,25,1,26,1,26,1,26,5,26,573,8,26,10,26,12,26,576,9,26,
  	1,26,1,26,5,26,580,8,26,10,26,12,26,583,9,26,3,26,585,8,26,1,26,1,26,
  	1,26,1,27,1,27,1,27,5,27,593,8,27,10,27,12,27,596,9,27,1,27,3,27,599,
  	8,27,1,27,1,27,1,28,1,28,1,28,3,28,606,8,28,1,29,4,29,609,8,29,11,29,
  	12,29,610,1,30,1,30,3,30,615,8,30,1,31,5,31,618,8,31,10,31,12,31,621,
  	9,31,1,32,1,32,1,32,1,33,5,33,627,8,33,10,33,12,33,630,9,33,1,33,1,33,
  	5,33,634,8,33,10,33,12,33,637,9,33,1,33,1,33,1,33,0,2,38,40,34,0,2,4,
  	6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42,44,46,48,50,52,
  	54,56,58,60,62,64,66,0,8,1,0,48,49,1,0,4,5,2,0,18,18,21,21,1,0,16,17,
  	2,0,15,15,18,18,2,0,23,24,37,40,1,0,35,36,1,0,1,2,708,0,68,1,0,0,0,2,
  	78,1,0,0,0,4,83,1,0,0,0,6,87,1,0,0,0,8,89,1,0,0,0,10,96,1,0,0,0,12,98,
  	1,0,0,0,14,135,1,0,0,0,16,138,1,0,0,0,18,147,1,0,0,0,20,164,1,0,0,0,22,
  	184,1,0,0,0,24,218,1,0,0,0,26,235,1,0,0,0,28,239,1,0,0,0,30,285,1,0,0,
  	0,32,316,1,0,0,0,34,334,1,0,0,0,36,339,1,0,0,0,38,366,1,0,0,0,40,444,
  	1,0,0,0,42,487,1,0,0,0,44,503,1,0,0,0,46,514,1,0,0,0,48,533,1,0,0,0,50,
  	550,1,0,0,0,52,569,1,0,0,0,54,589,1,0,0,0,56,605,1,0,0,0,58,608,1,0,0,
  	0,60,614,1,0,0,0,62,619,1,0,0,0,64,622,1,0,0,0,66,628,1,0,0,0,68,72,5,
  	43,0,0,69,71,7,0,0,0,70,69,1,0,0,0,71,74,1,0,0,0,72,70,1,0,0,0,72,73,
  	1,0,0,0,73,75,1,0,0,0,74,72,1,0,0,0,75,76,5,50,0,0,76,1,1,0,0,0,77,79,
  	5,18,0,0,78,77,1,0,0,0,78,79,1,0,0,0,79,80,1,0,0,0,80,81,5,44,0,0,81,
  	3,1,0,0,0,82,84,5,18,0,0,83,82,1,0,0,0,83,84,1,0,0,0,84,85,1,0,0,0,85,
  	86,5,45,0,0,86,5,1,0,0,0,87,88,7,1,0,0,88,7,1,0,0,0,89,90,5,6,0,0,90,
  	9,1,0,0,0,91,97,3,0,0,0,92,97,3,2,1,0,93,97,3,4,2,0,94,97,3,6,3,0,95,
  	97,3,8,4,0,96,91,1,0,0,0,96,92,1,0,0,0,96,93,1,0,0,0,96,94,1,0,0,0,96,
  	95,1,0,0,0,97,11,1,0,0,0,98,102,5,13,0,0,99,101,5,42,0,0,100,99,1,0,0,
  	0,101,104,1,0,0,0,102,100,1,0,0,0,102,103,1,0,0,0,103,125,1,0,0,0,104,
  	102,1,0,0,0,105,122,3,40,20,0,106,108,5,42,0,0,107,106,1,0,0,0,108,111,
  	1,0,0,0,109,107,1,0,0,0,109,110,1,0,0,0,110,112,1,0,0,0,111,109,1,0,0,
  	0,112,116,5,28,0,0,113,115,5,42,0,0,114,113,1,0,0,0,115,118,1,0,0,0,116,
  	114,1,0,0,0,116,117,1,0,0,0,117,119,1,0,0,0,118,116,1,0,0,0,119,121,3,
  	40,20,0,120,109,1,0,0,0,121,124,1,0,0,0,122,120,1,0,0,0,122,123,1,0,0,
  	0,123,126,1,0,0,0,124,122,1,0,0,0,125,105,1,0,0,0,125,126,1,0,0,0,126,
  	130,1,0,0,0,127,129,5,42,0,0,128,127,1,0,0,0,129,132,1,0,0,0,130,128,
  	1,0,0,0,130,131,1,0,0,0,131,133,1,0,0,0,132,130,1,0,0,0,133,134,5,14,
  	0,0,134,13,1,0,0,0,135,136,5,29,0,0,136,137,5,46,0,0,137,15,1,0,0,0,138,
  	142,5,27,0,0,139,141,5,42,0,0,140,139,1,0,0,0,141,144,1,0,0,0,142,140,
  	1,0,0,0,142,143,1,0,0,0,143,145,1,0,0,0,144,142,1,0,0,0,145,146,5,46,
  	0,0,146,17,1,0,0,0,147,151,5,13,0,0,148,150,5,42,0,0,149,148,1,0,0,0,
  	150,153,1,0,0,0,151,149,1,0,0,0,151,152,1,0,0,0,152,154,1,0,0,0,153,151,
  	1,0,0,0,154,158,3,40,20,0,155,157,5,42,0,0,156,155,1,0,0,0,157,160,1,
  	0,0,0,158,156,1,0,0,0,158,159,1,0,0,0,159,161,1,0,0,0,160,158,1,0,0,0,
  	161,162,5,14,0,0,162,19,1,0,0,0,163,165,5,33,0,0,164,163,1,0,0,0,164,
  	165,1,0,0,0,165,166,1,0,0,0,166,175,5,46,0,0,167,169,5,42,0,0,168,167,
  	1,0,0,0,169,170,1,0,0,0,170,168,1,0,0,0,170,171,1,0,0,0,171,172,1,0,0,
  	0,172,174,3,38,19,0,173,168,1,0,0,0,174,177,1,0,0,0,175,173,1,0,0,0,175,
  	176,1,0,0,0,176,21,1,0,0,0,177,175,1,0,0,0,178,180,5,8,0,0,179,181,5,
  	42,0,0,180,179,1,0,0,0,181,182,1,0,0,0,182,180,1,0,0,0,182,183,1,0,0,
  	0,183,185,1,0,0,0,184,178,1,0,0,0,184,185,1,0,0,0,185,192,1,0,0,0,186,
  	188,5,9,0,0,187,189,5,42,0,0,188,187,1,0,0,0,189,190,1,0,0,0,190,188,
  	1,0,0,0,190,191,1,0,0,0,191,193,1,0,0,0,192,186,1,0,0,0,192,193,1,0,0,
  	0,193,194,1,0,0,0,194,196,5,7,0,0,195,197,5,42,0,0,196,195,1,0,0,0,197,
  	198,1,0,0,0,198,196,1,0,0,0,198,199,1,0,0,0,199,200,1,0,0,0,200,201,5,
  	29,0,0,201,216,5,46,0,0,202,204,5,42,0,0,203,202,1,0,0,0,204,207,1,0,
  	0,0,205,203,1,0,0,0,205,206,1,0,0,0,206,208,1,0,0,0,207,205,1,0,0,0,208,
  	212,5,25,0,0,209,211,5,42,0,0,210,209,1,0,0,0,211,214,1,0,0,0,212,210,
  	1,0,0,0,212,213,1,0,0,0,213,215,1,0,0,0,214,212,1,0,0,0,215,217,3,40,
  	20,0,216,205,1,0,0,0,216,217,1,0,0,0,217,23,1,0,0,0,218,219,5,29,0,0,
  	219,223,5,46,0,0,220,222,5,42,0,0,221,220,1,0,0,0,222,225,1,0,0,0,223,
  	221,1,0,0,0,223,224,1,0,0,0,224,226,1,0,0,0,225,223,1,0,0,0,226,230,5,
  	25,0,0,227,229,5,42,0,0,228,227,1,0,0,0,229,232,1,0,0,0,230,228,1,0,0,
  	0,230,231,1,0,0,0,231,233,1,0,0,0,232,230,1,0,0,0,233,234,3,38,19,0,234,
  	25,1,0,0,0,235,237,5,46,0,0,236,238,5,32,0,0,237,236,1,0,0,0,237,238,
  	1,0,0,0,238,27,1,0,0,0,239,243,5,11,0,0,240,242,5,42,0,0,241,240,1,0,
  	0,0,242,245,1,0,0,0,243,241,1,0,0,0,243,244,1,0,0,0,244,281,1,0,0,0,245,
  	243,1,0,0,0,246,250,3,26,13,0,247,249,5,42,0,0,248,247,1,0,0,0,249,252,
  	1,0,0,0,250,248,1,0,0,0,250,251,1,0,0,0,251,269,1,0,0,0,252,250,1,0,0,
  	0,253,257,5,28,0,0,254,256,5,42,0,0,255,254,1,0,0,0,256,259,1,0,0,0,257,
  	255,1,0,0,0,257,258,1,0,0,0,258,260,1,0,0,0,259,257,1,0,0,0,260,264,3,
  	26,13,0,261,263,5,42,0,0,262,261,1,0,0,0,263,266,1,0,0,0,264,262,1,0,
  	0,0,264,265,1,0,0,0,265,268,1,0,0,0,266,264,1,0,0,0,267,253,1,0,0,0,268,
  	271,1,0,0,0,269,267,1,0,0,0,269,270,1,0,0,0,270,273,1,0,0,0,271,269,1,
  	0,0,0,272,274,5,28,0,0,273,272,1,0,0,0,273,274,1,0,0,0,274,278,1,0,0,
  	0,275,277,5,42,0,0,276,275,1,0,0,0,277,280,1,0,0,0,278,276,1,0,0,0,278,
  	279,1,0,0,0,279,282,1,0,0,0,280,278,1,0,0,0,281,246,1,0,0,0,281,282,1,
  	0,0,0,282,283,1,0,0,0,283,284,5,12,0,0,284,29,1,0,0,0,285,287,5,33,0,
  	0,286,288,5,46,0,0,287,286,1,0,0,0,287,288,1,0,0,0,288,292,1,0,0,0,289,
  	291,5,42,0,0,290,289,1,0,0,0,291,294,1,0,0,0,292,290,1,0,0,0,292,293,
  	1,0,0,0,293,296,1,0,0,0,294,292,1,0,0,0,295,297,3,28,14,0,296,295,1,0,
  	0,0,296,297,1,0,0,0,297,301,1,0,0,0,298,300,5,42,0,0,299,298,1,0,0,0,
  	300,303,1,0,0,0,301,299,1,0,0,0,301,302,1,0,0,0,302,304,1,0,0,0,303,301,
  	1,0,0,0,304,308,5,41,0,0,305,307,5,42,0,0,306,305,1,0,0,0,307,310,1,0,
  	0,0,308,306,1,0,0,0,308,309,1,0,0,0,309,311,1,0,0,0,310,308,1,0,0,0,311,
  	312,3,38,19,0,312,31,1,0,0,0,313,317,3,30,15,0,314,317,3,22,11,0,315,
  	317,3,40,20,0,316,313,1,0,0,0,316,314,1,0,0,0,316,315,1,0,0,0,317,33,
  	1,0,0,0,318,322,3,32,16,0,319,321,5,42,0,0,320,319,1,0,0,0,321,324,1,
  	0,0,0,322,320,1,0,0,0,322,323,1,0,0,0,323,325,1,0,0,0,324,322,1,0,0,0,
  	325,329,5,30,0,0,326,328,5,42,0,0,327,326,1,0,0,0,328,331,1,0,0,0,329,
  	327,1,0,0,0,329,330,1,0,0,0,330,333,1,0,0,0,331,329,1,0,0,0,332,318,1,
  	0,0,0,333,336,1,0,0,0,334,332,1,0,0,0,334,335,1,0,0,0,335,337,1,0,0,0,
  	336,334,1,0,0,0,337,338,3,40,20,0,338,35,1,0,0,0,339,343,5,11,0,0,340,
  	342,5,42,0,0,341,340,1,0,0,0,342,345,1,0,0,0,343,341,1,0,0,0,343,344,
  	1,0,0,0,344,346,1,0,0,0,345,343,1,0,0,0,346,350,3,34,17,0,347,349,5,42,
  	0,0,348,347,1,0,0,0,349,352,1,0,0,0,350,348,1,0,0,0,350,351,1,0,0,0,351,
  	353,1,0,0,0,352,350,1,0,0,0,353,354,5,12,0,0,354,37,1,0,0,0,355,356,6,
  	19,-1,0,356,367,5,29,0,0,357,367,3,10,5,0,358,367,3,14,7,0,359,367,3,
  	12,6,0,360,367,3,30,15,0,361,367,3,36,18,0,362,363,7,2,0,0,363,367,3,
  	38,19,7,364,367,3,20,10,0,365,367,3,24,12,0,366,355,1,0,0,0,366,357,1,
  	0,0,0,366,358,1,0,0,0,366,359,1,0,0,0,366,360,1,0,0,0,366,361,1,0,0,0,
  	366,362,1,0,0,0,366,364,1,0,0,0,366,365,1,0,0,0,367,441,1,0,0,0,368,372,
  	10,6,0,0,369,371,5,42,0,0,370,369,1,0,0,0,371,374,1,0,0,0,372,370,1,0,
  	0,0,372,373,1,0,0,0,373,375,1,0,0,0,374,372,1,0,0,0,375,379,7,3,0,0,376,
  	378,5,42,0,0,377,376,1,0,0,0,378,381,1,0,0,0,379,377,1,0,0,0,379,380,
  	1,0,0,0,380,382,1,0,0,0,381,379,1,0,0,0,382,440,3,38,19,7,383,387,10,
  	5,0,0,384,386,5,42,0,0,385,384,1,0,0,0,386,389,1,0,0,0,387,385,1,0,0,
  	0,387,388,1,0,0,0,388,390,1,0,0,0,389,387,1,0,0,0,390,394,7,4,0,0,391,
  	393,5,42,0,0,392,391,1,0,0,0,393,396,1,0,0,0,394,392,1,0,0,0,394,395,
  	1,0,0,0,395,397,1,0,0,0,396,394,1,0,0,0,397,440,3,38,19,6,398,402,10,
  	4,0,0,399,401,5,42,0,0,400,399,1,0,0,0,401,404,1,0,0,0,402,400,1,0,0,
  	0,402,403,1,0,0,0,403,405,1,0,0,0,404,402,1,0,0,0,405,409,7,5,0,0,406,
  	408,5,42,0,0,407,406,1,0,0,0,408,411,1,0,0,0,409,407,1,0,0,0,409,410,
  	1,0,0,0,410,412,1,0,0,0,411,409,1,0,0,0,412,440,3,38,19,5,413,417,10,
  	3,0,0,414,416,5,42,0,0,415,414,1,0,0,0,416,419,1,0,0,0,417,415,1,0,0,
  	0,417,418,1,0,0,0,418,420,1,0,0,0,419,417,1,0,0,0,420,424,7,6,0,0,421,
  	423,5,42,0,0,422,421,1,0,0,0,423,426,1,0,0,0,424,422,1,0,0,0,424,425,
  	1,0,0,0,425,427,1,0,0,0,426,424,1,0,0,0,427,440,3,38,19,4,428,432,10,
  	8,0,0,429,431,5,42,0,0,430,429,1,0,0,0,431,434,1,0,0,0,432,430,1,0,0,
  	0,432,433,1,0,0,0,433,437,1,0,0,0,434,432,1,0,0,0,435,438,3,16,8,0,436,
  	438,3,18,9,0,437,435,1,0,0,0,437,436,1,0,0,0,438,440,1,0,0,0,439,368,
  	1,0,0,0,439,383,1,0,0,0,439,398,1,0,0,0,439,413,1,0,0,0,439,428,1,0,0,
  	0,440,443,1,0,0,0,441,439,1,0,0,0,441,442,1,0,0,0,442,39,1,0,0,0,443,
  	441,1,0,0,0,444,445,6,20,-1,0,445,446,3,38,19,0,446,484,1,0,0,0,447,451,
  	10,2,0,0,448,450,5,42,0,0,449,448,1,0,0,0,450,453,1,0,0,0,451,449,1,0,
  	0,0,451,452,1,0,0,0,452,454,1,0,0,0,453,451,1,0,0,0,454,458,5,20,0,0,
  	455,457,5,42,0,0,456,455,1,0,0,0,457,460,1,0,0,0,458,456,1,0,0,0,458,
  	459,1,0,0,0,459,463,1,0,0,0,460,458,1,0,0,0,461,464,3,16,8,0,462,464,
  	3,18,9,0,463,461,1,0,0,0,463,462,1,0,0,0,464,465,1,0,0,0,465,463,1,0,
  	0,0,465,466,1,0,0,0,466,483,1,0,0,0,467,471,10,1,0,0,468,470,5,42,0,0,
  	469,468,1,0,0,0,470,473,1,0,0,0,471,469,1,0,0,0,471,472,1,0,0,0,472,474,
  	1,0,0,0,473,471,1,0,0,0,474,478,5,20,0,0,475,477,5,42,0,0,476,475,1,0,
  	0,0,477,480,1,0,0,0,478,476,1,0,0,0,478,479,1,0,0,0,479,481,1,0,0,0,480,
  	478,1,0,0,0,481,483,3,20,10,0,482,447,1,0,0,0,482,467,1,0,0,0,483,486,
  	1,0,0,0,484,482,1,0,0,0,484,485,1,0,0,0,485,41,1,0,0,0,486,484,1,0,0,
  	0,487,491,5,3,0,0,488,490,5,42,0,0,489,488,1,0,0,0,490,493,1,0,0,0,491,
  	489,1,0,0,0,491,492,1,0,0,0,492,494,1,0,0,0,493,491,1,0,0,0,494,498,3,
  	34,17,0,495,497,5,42,0,0,496,495,1,0,0,0,497,500,1,0,0,0,498,496,1,0,
  	0,0,498,499,1,0,0,0,499,501,1,0,0,0,500,498,1,0,0,0,501,502,5,10,0,0,
  	502,43,1,0,0,0,503,504,5,3,0,0,504,505,5,17,0,0,505,509,5,17,0,0,506,
  	508,5,42,0,0,507,506,1,0,0,0,508,511,1,0,0,0,509,507,1,0,0,0,509,510,
  	1,0,0,0,510,512,1,0,0,0,511,509,1,0,0,0,512,513,5,10,0,0,513,45,1,0,0,
  	0,514,515,5,3,0,0,515,519,5,26,0,0,516,518,5,42,0,0,517,516,1,0,0,0,518,
  	521,1,0,0,0,519,517,1,0,0,0,519,520,1,0,0,0,520,522,1,0,0,0,521,519,1,
  	0,0,0,522,526,3,34,17,0,523,525,5,42,0,0,524,523,1,0,0,0,525,528,1,0,
  	0,0,526,524,1,0,0,0,526,527,1,0,0,0,527,529,1,0,0,0,528,526,1,0,0,0,529,
  	530,5,10,0,0,530,531,3,62,31,0,531,532,3,44,22,0,532,47,1,0,0,0,533,534,
  	5,3,0,0,534,538,5,32,0,0,535,537,5,42,0,0,536,535,1,0,0,0,537,540,1,0,
  	0,0,538,536,1,0,0,0,538,539,1,0,0,0,539,541,1,0,0,0,540,538,1,0,0,0,541,
  	545,3,34,17,0,542,544,5,42,0,0,543,542,1,0,0,0,544,547,1,0,0,0,545,543,
  	1,0,0,0,545,546,1,0,0,0,546,548,1,0,0,0,547,545,1,0,0,0,548,549,5,10,
  	0,0,549,49,1,0,0,0,550,551,5,3,0,0,551,552,5,32,0,0,552,556,5,31,0,0,
  	553,555,5,42,0,0,554,553,1,0,0,0,555,558,1,0,0,0,556,554,1,0,0,0,556,
  	557,1,0,0,0,557,559,1,0,0,0,558,556,1,0,0,0,559,563,3,34,17,0,560,562,
  	5,42,0,0,561,560,1,0,0,0,562,565,1,0,0,0,563,561,1,0,0,0,563,564,1,0,
  	0,0,564,566,1,0,0,0,565,563,1,0,0,0,566,567,5,10,0,0,567,568,3,62,31,
  	0,568,51,1,0,0,0,569,570,5,3,0,0,570,574,5,31,0,0,571,573,5,42,0,0,572,
  	571,1,0,0,0,573,576,1,0,0,0,574,572,1,0,0,0,574,575,1,0,0,0,575,584,1,
  	0,0,0,576,574,1,0,0,0,577,581,3,34,17,0,578,580,5,42,0,0,579,578,1,0,
  	0,0,580,583,1,0,0,0,581,579,1,0,0,0,581,582,1,0,0,0,582,585,1,0,0,0,583,
  	581,1,0,0,0,584,577,1,0,0,0,584,585,1,0,0,0,585,586,1,0,0,0,586,587,5,
  	10,0,0,587,588,3,62,31,0,588,53,1,0,0,0,589,590,3,48,24,0,590,594,3,62,
  	31,0,591,593,3,50,25,0,592,591,1,0,0,0,593,596,1,0,0,0,594,592,1,0,0,
  	0,594,595,1,0,0,0,595,598,1,0,0,0,596,594,1,0,0,0,597,599,3,52,26,0,598,
  	597,1,0,0,0,598,599,1,0,0,0,599,600,1,0,0,0,600,601,3,44,22,0,601,55,
  	1,0,0,0,602,606,3,42,21,0,603,606,3,46,23,0,604,606,3,54,27,0,605,602,
  	1,0,0,0,605,603,1,0,0,0,605,604,1,0,0,0,606,57,1,0,0,0,607,609,7,7,0,
  	0,608,607,1,0,0,0,609,610,1,0,0,0,610,608,1,0,0,0,610,611,1,0,0,0,611,
  	59,1,0,0,0,612,615,3,58,29,0,613,615,3,56,28,0,614,612,1,0,0,0,614,613,
  	1,0,0,0,615,61,1,0,0,0,616,618,3,60,30,0,617,616,1,0,0,0,618,621,1,0,
  	0,0,619,617,1,0,0,0,619,620,1,0,0,0,620,63,1,0,0,0,621,619,1,0,0,0,622,
  	623,3,62,31,0,623,624,5,0,0,1,624,65,1,0,0,0,625,627,5,42,0,0,626,625,
  	1,0,0,0,627,630,1,0,0,0,628,626,1,0,0,0,628,629,1,0,0,0,629,631,1,0,0,
  	0,630,628,1,0,0,0,631,635,3,34,17,0,632,634,5,42,0,0,633,632,1,0,0,0,
  	634,637,1,0,0,0,635,633,1,0,0,0,635,636,1,0,0,0,636,638,1,0,0,0,637,635,
  	1,0,0,0,638,639,5,0,0,1,639,67,1,0,0,0,87,72,78,83,96,102,109,116,122,
  	125,130,142,151,158,164,170,175,182,184,190,192,198,205,212,216,223,230,
  	237,243,250,257,264,269,273,278,281,287,292,296,301,308,316,322,329,334,
  	343,350,366,372,379,387,394,402,409,417,424,432,437,439,441,451,458,463,
  	465,471,478,482,484,491,498,509,519,526,538,545,556,563,574,581,584,594,
  	598,605,610,614,619,628,635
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

tree::TerminalNode* StringInterpolatorParser::IntegerContext::HYPHEN() {
  return getToken(StringInterpolatorParser::HYPHEN, 0);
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
    setState(78);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::HYPHEN) {
      setState(77);
      match(StringInterpolatorParser::HYPHEN);
    }
    setState(80);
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

tree::TerminalNode* StringInterpolatorParser::FloatContext::HYPHEN() {
  return getToken(StringInterpolatorParser::HYPHEN, 0);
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
    setState(83);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::HYPHEN) {
      setState(82);
      match(StringInterpolatorParser::HYPHEN);
    }
    setState(85);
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
    setState(87);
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
    setState(89);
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
    setState(96);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 3, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(91);
      string();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(92);
      integer();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(93);
      float_();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(94);
      boolean();
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(95);
      null();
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
    setState(98);
    match(StringInterpolatorParser::OPENB);
    setState(102);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(99);
        match(StringInterpolatorParser::WS); 
      }
      setState(104);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 4, _ctx);
    }
    setState(125);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 131950524508272) != 0)) {
      setState(105);
      expr(0);
      setState(122);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 7, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(109);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(106);
            match(StringInterpolatorParser::WS);
            setState(111);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(112);
          match(StringInterpolatorParser::COMMA);
          setState(116);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(113);
            match(StringInterpolatorParser::WS);
            setState(118);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(119);
          expr(0); 
        }
        setState(124);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 7, _ctx);
      }
    }
    setState(130);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(127);
      match(StringInterpolatorParser::WS);
      setState(132);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(133);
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
    setState(135);
    match(StringInterpolatorParser::DOLLAR);
    setState(136);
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
    setState(138);
    match(StringInterpolatorParser::DOT);
    setState(142);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(139);
      match(StringInterpolatorParser::WS);
      setState(144);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(145);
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
    setState(147);
    match(StringInterpolatorParser::OPENB);
    setState(151);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(148);
      match(StringInterpolatorParser::WS);
      setState(153);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(154);
    expr(0);
    setState(158);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(155);
      match(StringInterpolatorParser::WS);
      setState(160);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(161);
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
    setState(164);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::AT) {
      setState(163);
      match(StringInterpolatorParser::AT);
    }
    setState(166);
    match(StringInterpolatorParser::ID);
    setState(175);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(168); 
        _errHandler->sync(this);
        _la = _input->LA(1);
        do {
          setState(167);
          match(StringInterpolatorParser::WS);
          setState(170); 
          _errHandler->sync(this);
          _la = _input->LA(1);
        } while (_la == StringInterpolatorParser::WS);
        setState(172);
        unpiped_expression(0); 
      }
      setState(177);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 15, _ctx);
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
    setState(184);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::PERSIST) {
      setState(178);
      match(StringInterpolatorParser::PERSIST);
      setState(180); 
      _errHandler->sync(this);
      _la = _input->LA(1);
      do {
        setState(179);
        match(StringInterpolatorParser::WS);
        setState(182); 
        _errHandler->sync(this);
        _la = _input->LA(1);
      } while (_la == StringInterpolatorParser::WS);
    }
    setState(192);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::CONST) {
      setState(186);
      match(StringInterpolatorParser::CONST);
      setState(188); 
      _errHandler->sync(this);
      _la = _input->LA(1);
      do {
        setState(187);
        match(StringInterpolatorParser::WS);
        setState(190); 
        _errHandler->sync(this);
        _la = _input->LA(1);
      } while (_la == StringInterpolatorParser::WS);
    }
    setState(194);
    match(StringInterpolatorParser::VAR);
    setState(196); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(195);
      match(StringInterpolatorParser::WS);
      setState(198); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while (_la == StringInterpolatorParser::WS);
    setState(200);
    match(StringInterpolatorParser::DOLLAR);
    setState(201);
    match(StringInterpolatorParser::ID);
    setState(216);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 23, _ctx)) {
    case 1: {
      setState(205);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == StringInterpolatorParser::WS) {
        setState(202);
        match(StringInterpolatorParser::WS);
        setState(207);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(208);
      match(StringInterpolatorParser::EQUAL);
      setState(212);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == StringInterpolatorParser::WS) {
        setState(209);
        match(StringInterpolatorParser::WS);
        setState(214);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(215);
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
    setState(218);
    match(StringInterpolatorParser::DOLLAR);
    setState(219);
    match(StringInterpolatorParser::ID);
    setState(223);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(220);
      match(StringInterpolatorParser::WS);
      setState(225);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(226);
    match(StringInterpolatorParser::EQUAL);
    setState(230);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(227);
      match(StringInterpolatorParser::WS);
      setState(232);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(233);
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
    setState(235);
    match(StringInterpolatorParser::ID);
    setState(237);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::QUESTION) {
      setState(236);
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
    setState(239);
    match(StringInterpolatorParser::OPENP);
    setState(243);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(240);
      match(StringInterpolatorParser::WS);
      setState(245);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(281);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::ID) {
      setState(246);
      function_parameter();
      setState(250);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(247);
          match(StringInterpolatorParser::WS); 
        }
        setState(252);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx);
      }
      setState(269);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 31, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(253);
          match(StringInterpolatorParser::COMMA);
          setState(257);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(254);
            match(StringInterpolatorParser::WS);
            setState(259);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(260);
          function_parameter();
          setState(264);
          _errHandler->sync(this);
          alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 30, _ctx);
          while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
              setState(261);
              match(StringInterpolatorParser::WS); 
            }
            setState(266);
            _errHandler->sync(this);
            alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 30, _ctx);
          } 
        }
        setState(271);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 31, _ctx);
      }
      setState(273);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == StringInterpolatorParser::COMMA) {
        setState(272);
        match(StringInterpolatorParser::COMMA);
      }
      setState(278);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == StringInterpolatorParser::WS) {
        setState(275);
        match(StringInterpolatorParser::WS);
        setState(280);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(283);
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
    setState(285);
    match(StringInterpolatorParser::AT);
    setState(287);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::ID) {
      setState(286);
      match(StringInterpolatorParser::ID);
    }
    setState(292);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 36, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(289);
        match(StringInterpolatorParser::WS); 
      }
      setState(294);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 36, _ctx);
    }
    setState(296);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == StringInterpolatorParser::OPENP) {
      setState(295);
      function_parameters();
    }
    setState(301);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(298);
      match(StringInterpolatorParser::WS);
      setState(303);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(304);
    match(StringInterpolatorParser::ARROW);
    setState(308);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(305);
      match(StringInterpolatorParser::WS);
      setState(310);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(311);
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
    setState(316);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 40, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<StringInterpolatorParser::StatementFunctionDefinitionContext>(_localctx);
      enterOuterAlt(_localctx, 1);
      setState(313);
      function_definition();
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<StringInterpolatorParser::StatementVariableDeclarationContext>(_localctx);
      enterOuterAlt(_localctx, 2);
      setState(314);
      variable_declaration();
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<StringInterpolatorParser::StatementExpressionContext>(_localctx);
      enterOuterAlt(_localctx, 3);
      setState(315);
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
    setState(334);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 43, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(318);
        block_statement();
        setState(322);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == StringInterpolatorParser::WS) {
          setState(319);
          match(StringInterpolatorParser::WS);
          setState(324);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(325);
        match(StringInterpolatorParser::SEMICOLON);
        setState(329);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == StringInterpolatorParser::WS) {
          setState(326);
          match(StringInterpolatorParser::WS);
          setState(331);
          _errHandler->sync(this);
          _la = _input->LA(1);
        } 
      }
      setState(336);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 43, _ctx);
    }
    setState(337);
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
    setState(339);
    match(StringInterpolatorParser::OPENP);
    setState(343);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(340);
      match(StringInterpolatorParser::WS);
      setState(345);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(346);
    block_contents();
    setState(350);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(347);
      match(StringInterpolatorParser::WS);
      setState(352);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(353);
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

StringInterpolatorParser::Unpiped_expressionContext* StringInterpolatorParser::ExpressionPrefixUnaryContext::unpiped_expression() {
  return getRuleContext<StringInterpolatorParser::Unpiped_expressionContext>(0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionPrefixUnaryContext::BANG() {
  return getToken(StringInterpolatorParser::BANG, 0);
}

tree::TerminalNode* StringInterpolatorParser::ExpressionPrefixUnaryContext::HYPHEN() {
  return getToken(StringInterpolatorParser::HYPHEN, 0);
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
    setState(366);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 46, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<ExpressionDefaultContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(356);
      match(StringInterpolatorParser::DOLLAR);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<ExpressionPrimitiveContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(357);
      primitive();
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<ExpressionVariableReferenceContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(358);
      variable();
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<ExpressionArrayLiteralContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(359);
      array();
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<ExpressionFunctionDefinitionContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(360);
      function_definition();
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<ExpressionBlockContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(361);
      block();
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<ExpressionPrefixUnaryContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(362);
      antlrcpp::downCast<ExpressionPrefixUnaryContext *>(_localctx)->op = _input->LT(1);
      _la = _input->LA(1);
      if (!(_la == StringInterpolatorParser::HYPHEN

      || _la == StringInterpolatorParser::BANG)) {
        antlrcpp::downCast<ExpressionPrefixUnaryContext *>(_localctx)->op = _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(363);
      unpiped_expression(7);
      break;
    }

    case 8: {
      _localctx = _tracker.createInstance<ExpressionInvocationContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(364);
      call();
      break;
    }

    case 9: {
      _localctx = _tracker.createInstance<ExpresssionVariableAssignmentContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(365);
      variable_assignment();
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(441);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 58, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(439);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 57, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<ExpressionMultiplyDivideContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(368);

          if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
          setState(372);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(369);
            match(StringInterpolatorParser::WS);
            setState(374);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(375);
          _la = _input->LA(1);
          if (!(_la == StringInterpolatorParser::STAR

          || _la == StringInterpolatorParser::SLASH)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(379);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(376);
            match(StringInterpolatorParser::WS);
            setState(381);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(382);
          antlrcpp::downCast<ExpressionMultiplyDivideContext *>(_localctx)->right = unpiped_expression(7);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<ExpressionAddSubtractContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(383);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(387);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(384);
            match(StringInterpolatorParser::WS);
            setState(389);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(390);
          _la = _input->LA(1);
          if (!(_la == StringInterpolatorParser::PLUS

          || _la == StringInterpolatorParser::HYPHEN)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(394);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(391);
            match(StringInterpolatorParser::WS);
            setState(396);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(397);
          antlrcpp::downCast<ExpressionAddSubtractContext *>(_localctx)->right = unpiped_expression(6);
          break;
        }

        case 3: {
          auto newContext = _tracker.createInstance<ExpressionComparisonContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(398);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(402);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(399);
            match(StringInterpolatorParser::WS);
            setState(404);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(405);
          _la = _input->LA(1);
          if (!((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & 2061609467904) != 0))) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(409);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(406);
            match(StringInterpolatorParser::WS);
            setState(411);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(412);
          antlrcpp::downCast<ExpressionComparisonContext *>(_localctx)->right = unpiped_expression(5);
          break;
        }

        case 4: {
          auto newContext = _tracker.createInstance<ExpressionBooleanContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(413);

          if (!(precpred(_ctx, 3))) throw FailedPredicateException(this, "precpred(_ctx, 3)");
          setState(417);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(414);
            match(StringInterpolatorParser::WS);
            setState(419);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(420);
          _la = _input->LA(1);
          if (!(_la == StringInterpolatorParser::OPERATOR_AND

          || _la == StringInterpolatorParser::OPERATOR_OR)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(424);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(421);
            match(StringInterpolatorParser::WS);
            setState(426);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(427);
          antlrcpp::downCast<ExpressionBooleanContext *>(_localctx)->right = unpiped_expression(4);
          break;
        }

        case 5: {
          auto newContext = _tracker.createInstance<ExpressionSuffixContext>(_tracker.createInstance<Unpiped_expressionContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleUnpiped_expression);
          setState(428);

          if (!(precpred(_ctx, 8))) throw FailedPredicateException(this, "precpred(_ctx, 8)");
          setState(432);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(429);
            match(StringInterpolatorParser::WS);
            setState(434);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(437);
          _errHandler->sync(this);
          switch (_input->LA(1)) {
            case StringInterpolatorParser::DOT: {
              setState(435);
              accessor();
              break;
            }

            case StringInterpolatorParser::OPENB: {
              setState(436);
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
      setState(443);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 58, _ctx);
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

    setState(445);
    unpiped_expression(0);
    _ctx->stop = _input->LT(-1);
    setState(484);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 66, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(482);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 65, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<ExpressionPipedSuffixContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(447);

          if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
          setState(451);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(448);
            match(StringInterpolatorParser::WS);
            setState(453);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(454);
          match(StringInterpolatorParser::PIPE);
          setState(458);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(455);
            match(StringInterpolatorParser::WS);
            setState(460);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(463); 
          _errHandler->sync(this);
          alt = 1;
          do {
            switch (alt) {
              case 1: {
                    setState(463);
                    _errHandler->sync(this);
                    switch (_input->LA(1)) {
                      case StringInterpolatorParser::DOT: {
                        setState(461);
                        accessor();
                        break;
                      }

                      case StringInterpolatorParser::OPENB: {
                        setState(462);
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
            setState(465); 
            _errHandler->sync(this);
            alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 62, _ctx);
          } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<ExpressionPipedInvocationContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(467);

          if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
          setState(471);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(468);
            match(StringInterpolatorParser::WS);
            setState(473);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(474);
          match(StringInterpolatorParser::PIPE);
          setState(478);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == StringInterpolatorParser::WS) {
            setState(475);
            match(StringInterpolatorParser::WS);
            setState(480);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          setState(481);
          call();
          break;
        }

        default:
          break;
        } 
      }
      setState(486);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 66, _ctx);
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
    setState(487);
    match(StringInterpolatorParser::OPEN);
    setState(491);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(488);
      match(StringInterpolatorParser::WS);
      setState(493);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(494);
    block_contents();
    setState(498);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(495);
      match(StringInterpolatorParser::WS);
      setState(500);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(501);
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
    setState(503);
    match(StringInterpolatorParser::OPEN);
    setState(504);
    match(StringInterpolatorParser::SLASH);
    setState(505);
    match(StringInterpolatorParser::SLASH);
    setState(509);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(506);
      match(StringInterpolatorParser::WS);
      setState(511);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(512);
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
    setState(514);
    match(StringInterpolatorParser::OPEN);
    setState(515);
    match(StringInterpolatorParser::HASH);
    setState(519);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(516);
      match(StringInterpolatorParser::WS);
      setState(521);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(522);
    block_contents();
    setState(526);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(523);
      match(StringInterpolatorParser::WS);
      setState(528);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(529);
    match(StringInterpolatorParser::CLOSE);
    setState(530);
    interpolated_string();
    setState(531);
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
    setState(533);
    match(StringInterpolatorParser::OPEN);
    setState(534);
    match(StringInterpolatorParser::QUESTION);
    setState(538);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(535);
      match(StringInterpolatorParser::WS);
      setState(540);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(541);
    block_contents();
    setState(545);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(542);
      match(StringInterpolatorParser::WS);
      setState(547);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(548);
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
    setState(550);
    match(StringInterpolatorParser::OPEN);
    setState(551);
    match(StringInterpolatorParser::QUESTION);
    setState(552);
    match(StringInterpolatorParser::COLON);
    setState(556);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(553);
      match(StringInterpolatorParser::WS);
      setState(558);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(559);
    block_contents();
    setState(563);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(560);
      match(StringInterpolatorParser::WS);
      setState(565);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(566);
    match(StringInterpolatorParser::CLOSE);
    setState(567);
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
    setState(569);
    match(StringInterpolatorParser::OPEN);
    setState(570);
    match(StringInterpolatorParser::COLON);
    setState(574);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(571);
      match(StringInterpolatorParser::WS);
      setState(576);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(584);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 131950524509168) != 0)) {
      setState(577);
      block_contents();
      setState(581);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == StringInterpolatorParser::WS) {
        setState(578);
        match(StringInterpolatorParser::WS);
        setState(583);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(586);
    match(StringInterpolatorParser::CLOSE);
    setState(587);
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
    setState(589);
    interpolated_conditional_start();
    setState(590);
    interpolated_string();
    setState(594);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 79, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(591);
        interpolated_conditional_elseif(); 
      }
      setState(596);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 79, _ctx);
    }
    setState(598);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 80, _ctx)) {
    case 1: {
      setState(597);
      interpolated_conditional_else();
      break;
    }

    default:
      break;
    }
    setState(600);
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
    setState(605);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 81, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(602);
      interpolated_eval();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(603);
      interpolated_loop();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(604);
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
    setState(608); 
    _errHandler->sync(this);
    alt = 1;
    do {
      switch (alt) {
        case 1: {
              setState(607);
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
      setState(610); 
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 82, _ctx);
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
    setState(614);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case StringInterpolatorParser::NORMAL_TEXT:
      case StringInterpolatorParser::NORMAL_ESCAPE: {
        enterOuterAlt(_localctx, 1);
        setState(612);
        interpolated_normal();
        break;
      }

      case StringInterpolatorParser::OPEN: {
        enterOuterAlt(_localctx, 2);
        setState(613);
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
    setState(619);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 84, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(616);
        interpolated_part(); 
      }
      setState(621);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 84, _ctx);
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
    setState(622);
    interpolated_string();
    setState(623);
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
    setState(628);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(625);
      match(StringInterpolatorParser::WS);
      setState(630);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(631);
    block_contents();
    setState(635);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == StringInterpolatorParser::WS) {
      setState(632);
      match(StringInterpolatorParser::WS);
      setState(637);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(638);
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
