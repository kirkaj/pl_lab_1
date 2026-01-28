
// Generated from practicumGrammar.g4 by ANTLR 4.13.2


#include "practicumGrammarLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct PracticumGrammarLexerStaticData final {
  PracticumGrammarLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  PracticumGrammarLexerStaticData(const PracticumGrammarLexerStaticData&) = delete;
  PracticumGrammarLexerStaticData(PracticumGrammarLexerStaticData&&) = delete;
  PracticumGrammarLexerStaticData& operator=(const PracticumGrammarLexerStaticData&) = delete;
  PracticumGrammarLexerStaticData& operator=(PracticumGrammarLexerStaticData&&) = delete;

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

::antlr4::internal::OnceFlag practicumgrammarlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<PracticumGrammarLexerStaticData> practicumgrammarlexerLexerStaticData = nullptr;

void practicumgrammarlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (practicumgrammarlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(practicumgrammarlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<PracticumGrammarLexerStaticData>(
    std::vector<std::string>{
      "WS", "IF", "THEN", "ELSE", "WEND", "END", "WHILE", "DO", "LOOP", 
      "UNTIL", "BREAK", "FUNCTION", "DIM", "AS", "TYPE", "PLUS", "MINUS", 
      "MUL", "DIV", "MOD", "LSHIFT", "RSHIFT", "EQUALS", "NOT_EQUALS", "LESS_OR_EQUALS", 
      "GREATER_OR_EQUALS", "LESS", "GREATER", "ASSIGN", "LOGICAL_OR", "LOGICAL_AND", 
      "EXCLAMATION", "L_PAREN", "R_PAREN", "COMMA", "SEMICOLON", "STR", 
      "CHAR", "HEX", "BITS", "DEC", "BOOL", "IDENTIFIER"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
    },
    std::vector<std::string>{
      "", "", "'if'", "'then'", "'else'", "'wend'", "'end'", "'while'", 
      "'do'", "'loop'", "'until'", "'break'", "'function'", "'dim'", "'as'", 
      "", "'+'", "'-'", "'*'", "'/'", "'%'", "'<<'", "'>>'", "'=='", "'!='", 
      "'<='", "'>='", "'<'", "'>'", "'='", "'||'", "'&&'", "'!'", "'('", 
      "')'", "','", "';'"
    },
    std::vector<std::string>{
      "", "WS", "IF", "THEN", "ELSE", "WEND", "END", "WHILE", "DO", "LOOP", 
      "UNTIL", "BREAK", "FUNCTION", "DIM", "AS", "TYPE", "PLUS", "MINUS", 
      "MUL", "DIV", "MOD", "LSHIFT", "RSHIFT", "EQUALS", "NOT_EQUALS", "LESS_OR_EQUALS", 
      "GREATER_OR_EQUALS", "LESS", "GREATER", "ASSIGN", "LOGICAL_OR", "LOGICAL_AND", 
      "EXCLAMATION", "L_PAREN", "R_PAREN", "COMMA", "SEMICOLON", "STR", 
      "CHAR", "HEX", "BITS", "DEC", "BOOL", "IDENTIFIER"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,43,296,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,
  	6,2,7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,
  	7,14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,
  	7,21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,
  	7,28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,2,33,7,33,2,34,7,34,2,35,
  	7,35,2,36,7,36,2,37,7,37,2,38,7,38,2,39,7,39,2,40,7,40,2,41,7,41,2,42,
  	7,42,1,0,4,0,89,8,0,11,0,12,0,90,1,0,1,0,1,1,1,1,1,1,1,2,1,2,1,2,1,2,
  	1,2,1,3,1,3,1,3,1,3,1,3,1,4,1,4,1,4,1,4,1,4,1,5,1,5,1,5,1,5,1,6,1,6,1,
  	6,1,6,1,6,1,6,1,7,1,7,1,7,1,8,1,8,1,8,1,8,1,8,1,9,1,9,1,9,1,9,1,9,1,9,
  	1,10,1,10,1,10,1,10,1,10,1,10,1,11,1,11,1,11,1,11,1,11,1,11,1,11,1,11,
  	1,11,1,12,1,12,1,12,1,12,1,13,1,13,1,13,1,14,1,14,1,14,1,14,1,14,1,14,
  	1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,
  	1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,
  	3,14,193,8,14,1,15,1,15,1,16,1,16,1,17,1,17,1,18,1,18,1,19,1,19,1,20,
  	1,20,1,20,1,21,1,21,1,21,1,22,1,22,1,22,1,23,1,23,1,23,1,24,1,24,1,24,
  	1,25,1,25,1,25,1,26,1,26,1,27,1,27,1,28,1,28,1,29,1,29,1,29,1,30,1,30,
  	1,30,1,31,1,31,1,32,1,32,1,33,1,33,1,34,1,34,1,35,1,35,1,36,1,36,1,36,
  	1,36,5,36,249,8,36,10,36,12,36,252,9,36,1,36,1,36,1,37,1,37,1,37,1,37,
  	1,38,1,38,1,38,4,38,263,8,38,11,38,12,38,264,1,39,1,39,1,39,4,39,270,
  	8,39,11,39,12,39,271,1,40,4,40,275,8,40,11,40,12,40,276,1,41,1,41,1,41,
  	1,41,1,41,1,41,1,41,1,41,1,41,3,41,288,8,41,1,42,1,42,5,42,292,8,42,10,
  	42,12,42,295,9,42,0,0,43,1,1,3,2,5,3,7,4,9,5,11,6,13,7,15,8,17,9,19,10,
  	21,11,23,12,25,13,27,14,29,15,31,16,33,17,35,18,37,19,39,20,41,21,43,
  	22,45,23,47,24,49,25,51,26,53,27,55,28,57,29,59,30,61,31,63,32,65,33,
  	67,34,69,35,71,36,73,37,75,38,77,39,79,40,81,41,83,42,85,43,1,0,10,3,
  	0,9,10,13,13,32,32,2,0,34,34,92,92,1,0,39,39,2,0,88,88,120,120,3,0,48,
  	57,65,70,97,102,2,0,66,66,98,98,1,0,48,49,1,0,48,57,3,0,65,90,95,95,97,
  	122,4,0,48,57,65,90,95,95,97,122,310,0,1,1,0,0,0,0,3,1,0,0,0,0,5,1,0,
  	0,0,0,7,1,0,0,0,0,9,1,0,0,0,0,11,1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,
  	17,1,0,0,0,0,19,1,0,0,0,0,21,1,0,0,0,0,23,1,0,0,0,0,25,1,0,0,0,0,27,1,
  	0,0,0,0,29,1,0,0,0,0,31,1,0,0,0,0,33,1,0,0,0,0,35,1,0,0,0,0,37,1,0,0,
  	0,0,39,1,0,0,0,0,41,1,0,0,0,0,43,1,0,0,0,0,45,1,0,0,0,0,47,1,0,0,0,0,
  	49,1,0,0,0,0,51,1,0,0,0,0,53,1,0,0,0,0,55,1,0,0,0,0,57,1,0,0,0,0,59,1,
  	0,0,0,0,61,1,0,0,0,0,63,1,0,0,0,0,65,1,0,0,0,0,67,1,0,0,0,0,69,1,0,0,
  	0,0,71,1,0,0,0,0,73,1,0,0,0,0,75,1,0,0,0,0,77,1,0,0,0,0,79,1,0,0,0,0,
  	81,1,0,0,0,0,83,1,0,0,0,0,85,1,0,0,0,1,88,1,0,0,0,3,94,1,0,0,0,5,97,1,
  	0,0,0,7,102,1,0,0,0,9,107,1,0,0,0,11,112,1,0,0,0,13,116,1,0,0,0,15,122,
  	1,0,0,0,17,125,1,0,0,0,19,130,1,0,0,0,21,136,1,0,0,0,23,142,1,0,0,0,25,
  	151,1,0,0,0,27,155,1,0,0,0,29,192,1,0,0,0,31,194,1,0,0,0,33,196,1,0,0,
  	0,35,198,1,0,0,0,37,200,1,0,0,0,39,202,1,0,0,0,41,204,1,0,0,0,43,207,
  	1,0,0,0,45,210,1,0,0,0,47,213,1,0,0,0,49,216,1,0,0,0,51,219,1,0,0,0,53,
  	222,1,0,0,0,55,224,1,0,0,0,57,226,1,0,0,0,59,228,1,0,0,0,61,231,1,0,0,
  	0,63,234,1,0,0,0,65,236,1,0,0,0,67,238,1,0,0,0,69,240,1,0,0,0,71,242,
  	1,0,0,0,73,244,1,0,0,0,75,255,1,0,0,0,77,259,1,0,0,0,79,266,1,0,0,0,81,
  	274,1,0,0,0,83,287,1,0,0,0,85,289,1,0,0,0,87,89,7,0,0,0,88,87,1,0,0,0,
  	89,90,1,0,0,0,90,88,1,0,0,0,90,91,1,0,0,0,91,92,1,0,0,0,92,93,6,0,0,0,
  	93,2,1,0,0,0,94,95,5,105,0,0,95,96,5,102,0,0,96,4,1,0,0,0,97,98,5,116,
  	0,0,98,99,5,104,0,0,99,100,5,101,0,0,100,101,5,110,0,0,101,6,1,0,0,0,
  	102,103,5,101,0,0,103,104,5,108,0,0,104,105,5,115,0,0,105,106,5,101,0,
  	0,106,8,1,0,0,0,107,108,5,119,0,0,108,109,5,101,0,0,109,110,5,110,0,0,
  	110,111,5,100,0,0,111,10,1,0,0,0,112,113,5,101,0,0,113,114,5,110,0,0,
  	114,115,5,100,0,0,115,12,1,0,0,0,116,117,5,119,0,0,117,118,5,104,0,0,
  	118,119,5,105,0,0,119,120,5,108,0,0,120,121,5,101,0,0,121,14,1,0,0,0,
  	122,123,5,100,0,0,123,124,5,111,0,0,124,16,1,0,0,0,125,126,5,108,0,0,
  	126,127,5,111,0,0,127,128,5,111,0,0,128,129,5,112,0,0,129,18,1,0,0,0,
  	130,131,5,117,0,0,131,132,5,110,0,0,132,133,5,116,0,0,133,134,5,105,0,
  	0,134,135,5,108,0,0,135,20,1,0,0,0,136,137,5,98,0,0,137,138,5,114,0,0,
  	138,139,5,101,0,0,139,140,5,97,0,0,140,141,5,107,0,0,141,22,1,0,0,0,142,
  	143,5,102,0,0,143,144,5,117,0,0,144,145,5,110,0,0,145,146,5,99,0,0,146,
  	147,5,116,0,0,147,148,5,105,0,0,148,149,5,111,0,0,149,150,5,110,0,0,150,
  	24,1,0,0,0,151,152,5,100,0,0,152,153,5,105,0,0,153,154,5,109,0,0,154,
  	26,1,0,0,0,155,156,5,97,0,0,156,157,5,115,0,0,157,28,1,0,0,0,158,159,
  	5,98,0,0,159,160,5,111,0,0,160,161,5,111,0,0,161,193,5,108,0,0,162,163,
  	5,98,0,0,163,164,5,121,0,0,164,165,5,116,0,0,165,193,5,101,0,0,166,167,
  	5,117,0,0,167,168,5,105,0,0,168,169,5,110,0,0,169,193,5,116,0,0,170,171,
  	5,105,0,0,171,172,5,110,0,0,172,193,5,116,0,0,173,174,5,117,0,0,174,175,
  	5,108,0,0,175,176,5,111,0,0,176,177,5,110,0,0,177,193,5,103,0,0,178,179,
  	5,108,0,0,179,180,5,111,0,0,180,181,5,110,0,0,181,193,5,103,0,0,182,183,
  	5,99,0,0,183,184,5,104,0,0,184,185,5,97,0,0,185,193,5,114,0,0,186,187,
  	5,115,0,0,187,188,5,116,0,0,188,189,5,114,0,0,189,190,5,105,0,0,190,191,
  	5,110,0,0,191,193,5,103,0,0,192,158,1,0,0,0,192,162,1,0,0,0,192,166,1,
  	0,0,0,192,170,1,0,0,0,192,173,1,0,0,0,192,178,1,0,0,0,192,182,1,0,0,0,
  	192,186,1,0,0,0,193,30,1,0,0,0,194,195,5,43,0,0,195,32,1,0,0,0,196,197,
  	5,45,0,0,197,34,1,0,0,0,198,199,5,42,0,0,199,36,1,0,0,0,200,201,5,47,
  	0,0,201,38,1,0,0,0,202,203,5,37,0,0,203,40,1,0,0,0,204,205,5,60,0,0,205,
  	206,5,60,0,0,206,42,1,0,0,0,207,208,5,62,0,0,208,209,5,62,0,0,209,44,
  	1,0,0,0,210,211,5,61,0,0,211,212,5,61,0,0,212,46,1,0,0,0,213,214,5,33,
  	0,0,214,215,5,61,0,0,215,48,1,0,0,0,216,217,5,60,0,0,217,218,5,61,0,0,
  	218,50,1,0,0,0,219,220,5,62,0,0,220,221,5,61,0,0,221,52,1,0,0,0,222,223,
  	5,60,0,0,223,54,1,0,0,0,224,225,5,62,0,0,225,56,1,0,0,0,226,227,5,61,
  	0,0,227,58,1,0,0,0,228,229,5,124,0,0,229,230,5,124,0,0,230,60,1,0,0,0,
  	231,232,5,38,0,0,232,233,5,38,0,0,233,62,1,0,0,0,234,235,5,33,0,0,235,
  	64,1,0,0,0,236,237,5,40,0,0,237,66,1,0,0,0,238,239,5,41,0,0,239,68,1,
  	0,0,0,240,241,5,44,0,0,241,70,1,0,0,0,242,243,5,59,0,0,243,72,1,0,0,0,
  	244,250,5,34,0,0,245,246,5,92,0,0,246,249,9,0,0,0,247,249,8,1,0,0,248,
  	245,1,0,0,0,248,247,1,0,0,0,249,252,1,0,0,0,250,248,1,0,0,0,250,251,1,
  	0,0,0,251,253,1,0,0,0,252,250,1,0,0,0,253,254,5,34,0,0,254,74,1,0,0,0,
  	255,256,5,39,0,0,256,257,8,2,0,0,257,258,5,39,0,0,258,76,1,0,0,0,259,
  	260,5,48,0,0,260,262,7,3,0,0,261,263,7,4,0,0,262,261,1,0,0,0,263,264,
  	1,0,0,0,264,262,1,0,0,0,264,265,1,0,0,0,265,78,1,0,0,0,266,267,5,48,0,
  	0,267,269,7,5,0,0,268,270,7,6,0,0,269,268,1,0,0,0,270,271,1,0,0,0,271,
  	269,1,0,0,0,271,272,1,0,0,0,272,80,1,0,0,0,273,275,7,7,0,0,274,273,1,
  	0,0,0,275,276,1,0,0,0,276,274,1,0,0,0,276,277,1,0,0,0,277,82,1,0,0,0,
  	278,279,5,116,0,0,279,280,5,114,0,0,280,281,5,117,0,0,281,288,5,101,0,
  	0,282,283,5,102,0,0,283,284,5,97,0,0,284,285,5,108,0,0,285,286,5,115,
  	0,0,286,288,5,101,0,0,287,278,1,0,0,0,287,282,1,0,0,0,288,84,1,0,0,0,
  	289,293,7,8,0,0,290,292,7,9,0,0,291,290,1,0,0,0,292,295,1,0,0,0,293,291,
  	1,0,0,0,293,294,1,0,0,0,294,86,1,0,0,0,295,293,1,0,0,0,10,0,90,192,248,
  	250,264,271,276,287,293,1,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  practicumgrammarlexerLexerStaticData = std::move(staticData);
}

}

practicumGrammarLexer::practicumGrammarLexer(CharStream *input) : Lexer(input) {
  practicumGrammarLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *practicumgrammarlexerLexerStaticData->atn, practicumgrammarlexerLexerStaticData->decisionToDFA, practicumgrammarlexerLexerStaticData->sharedContextCache);
}

practicumGrammarLexer::~practicumGrammarLexer() {
  delete _interpreter;
}

std::string practicumGrammarLexer::getGrammarFileName() const {
  return "practicumGrammar.g4";
}

const std::vector<std::string>& practicumGrammarLexer::getRuleNames() const {
  return practicumgrammarlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& practicumGrammarLexer::getChannelNames() const {
  return practicumgrammarlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& practicumGrammarLexer::getModeNames() const {
  return practicumgrammarlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& practicumGrammarLexer::getVocabulary() const {
  return practicumgrammarlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView practicumGrammarLexer::getSerializedATN() const {
  return practicumgrammarlexerLexerStaticData->serializedATN;
}

const atn::ATN& practicumGrammarLexer::getATN() const {
  return *practicumgrammarlexerLexerStaticData->atn;
}




void practicumGrammarLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  practicumgrammarlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(practicumgrammarlexerLexerOnceFlag, practicumgrammarlexerLexerInitialize);
#endif
}
