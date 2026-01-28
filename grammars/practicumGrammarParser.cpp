
// Generated from practicumGrammar.g4 by ANTLR 4.13.2


#include "practicumGrammarListener.h"

#include "practicumGrammarParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct PracticumGrammarParserStaticData final {
  PracticumGrammarParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  PracticumGrammarParserStaticData(const PracticumGrammarParserStaticData&) = delete;
  PracticumGrammarParserStaticData(PracticumGrammarParserStaticData&&) = delete;
  PracticumGrammarParserStaticData& operator=(const PracticumGrammarParserStaticData&) = delete;
  PracticumGrammarParserStaticData& operator=(PracticumGrammarParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag practicumgrammarParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<PracticumGrammarParserStaticData> practicumgrammarParserStaticData = nullptr;

void practicumgrammarParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (practicumgrammarParserStaticData != nullptr) {
    return;
  }
#else
  assert(practicumgrammarParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<PracticumGrammarParserStaticData>(
    std::vector<std::string>{
      "source", "typeRef", "baseType", "builtin", "custom", "funcSignature", 
      "argDefList", "argDef", "sourceItem", "funcDef", "statement", "var", 
      "identifierList", "if_", "while_", "do_", "break_", "expression", 
      "expr", "assignment", "logicalOr", "logicalAnd", "equality", "comparison", 
      "term", "factor", "unary", "primary", "braces", "callOrIndexer", "exprList", 
      "place", "literal"
    },
    std::vector<std::string>{
      "", "'('", "','", "')'", "';'", "'function'", "'end'", "'dim'", "'as'", 
      "'if'", "'then'", "'else'", "'while'", "'wend'", "'do'", "'loop'", 
      "'until'", "'break'", "'bool'", "'byte'", "'int'", "'uint'", "'long'", 
      "'ulong'", "'char'", "'string'", "'+'", "'-'", "'*'", "'/'", "'%'", 
      "'='", "'<'", "'>'", "'=='", "'!='", "'&&'", "'||'", "'&'", "'|'", 
      "'^'", "'!'", "'~'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "FUNCTION", "END", "DIM", "AS", "IF", "THEN", 
      "ELSE", "WHILE", "WEND", "DO", "LOOP", "UNTIL", "BREAK", "BOOL_TYPE", 
      "BYTE", "INT", "UINT", "LONG", "ULONG", "CHAR_TYPE", "STRING_TYPE", 
      "PLUS", "MINUS", "MULT", "DIV", "MOD", "ASSIGN", "LT", "GT", "EQ", 
      "NEQ", "AND", "OR", "BAND", "BOR", "BXOR", "NOT", "BNOT", "STRING", 
      "CHAR", "HEX", "BITS", "DEC", "BOOL", "IDENTIFIER", "WS"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,50,291,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,7,
  	28,2,29,7,29,2,30,7,30,2,31,7,31,2,32,7,32,1,0,5,0,68,8,0,10,0,12,0,71,
  	9,0,1,1,1,1,1,1,5,1,76,8,1,10,1,12,1,79,9,1,1,1,3,1,82,8,1,1,2,1,2,3,
  	2,86,8,2,1,3,1,3,1,4,1,4,1,5,1,5,1,5,1,5,1,5,1,5,3,5,98,8,5,1,6,1,6,1,
  	6,5,6,103,8,6,10,6,12,6,106,9,6,3,6,108,8,6,1,7,1,7,1,7,3,7,113,8,7,1,
  	8,1,8,1,8,3,8,118,8,8,1,9,1,9,1,9,5,9,123,8,9,10,9,12,9,126,9,9,1,9,1,
  	9,1,9,1,10,1,10,1,10,1,10,1,10,1,10,3,10,137,8,10,1,11,1,11,1,11,1,11,
  	1,11,1,12,1,12,1,12,5,12,147,8,12,10,12,12,12,150,9,12,3,12,152,8,12,
  	1,13,1,13,1,13,1,13,5,13,158,8,13,10,13,12,13,161,9,13,1,13,1,13,5,13,
  	165,8,13,10,13,12,13,168,9,13,3,13,170,8,13,1,13,1,13,1,13,1,14,1,14,
  	1,14,5,14,178,8,14,10,14,12,14,181,9,14,1,14,1,14,1,15,1,15,5,15,187,
  	8,15,10,15,12,15,190,9,15,1,15,1,15,1,15,1,15,1,16,1,16,1,17,1,17,1,17,
  	1,18,1,18,1,19,1,19,1,19,1,19,3,19,207,8,19,1,20,1,20,1,20,5,20,212,8,
  	20,10,20,12,20,215,9,20,1,21,1,21,1,21,5,21,220,8,21,10,21,12,21,223,
  	9,21,1,22,1,22,1,22,5,22,228,8,22,10,22,12,22,231,9,22,1,23,1,23,1,23,
  	5,23,236,8,23,10,23,12,23,239,9,23,1,24,1,24,1,24,5,24,244,8,24,10,24,
  	12,24,247,9,24,1,25,1,25,1,25,5,25,252,8,25,10,25,12,25,255,9,25,1,26,
  	3,26,258,8,26,1,26,1,26,1,27,1,27,1,27,1,27,3,27,266,8,27,1,28,1,28,1,
  	28,1,28,1,29,1,29,1,29,1,29,1,29,1,30,1,30,1,30,5,30,280,8,30,10,30,12,
  	30,283,9,30,3,30,285,8,30,1,31,1,31,1,32,1,32,1,32,0,0,33,0,2,4,6,8,10,
  	12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42,44,46,48,50,52,54,56,
  	58,60,62,64,0,8,1,0,18,25,2,0,12,12,16,16,1,0,34,35,1,0,32,33,1,0,26,
  	27,1,0,28,30,2,0,26,27,41,42,1,0,43,48,293,0,69,1,0,0,0,2,72,1,0,0,0,
  	4,85,1,0,0,0,6,87,1,0,0,0,8,89,1,0,0,0,10,91,1,0,0,0,12,107,1,0,0,0,14,
  	109,1,0,0,0,16,117,1,0,0,0,18,119,1,0,0,0,20,136,1,0,0,0,22,138,1,0,0,
  	0,24,151,1,0,0,0,26,153,1,0,0,0,28,174,1,0,0,0,30,184,1,0,0,0,32,195,
  	1,0,0,0,34,197,1,0,0,0,36,200,1,0,0,0,38,206,1,0,0,0,40,208,1,0,0,0,42,
  	216,1,0,0,0,44,224,1,0,0,0,46,232,1,0,0,0,48,240,1,0,0,0,50,248,1,0,0,
  	0,52,257,1,0,0,0,54,265,1,0,0,0,56,267,1,0,0,0,58,271,1,0,0,0,60,284,
  	1,0,0,0,62,286,1,0,0,0,64,288,1,0,0,0,66,68,3,16,8,0,67,66,1,0,0,0,68,
  	71,1,0,0,0,69,67,1,0,0,0,69,70,1,0,0,0,70,1,1,0,0,0,71,69,1,0,0,0,72,
  	81,3,4,2,0,73,77,5,1,0,0,74,76,5,2,0,0,75,74,1,0,0,0,76,79,1,0,0,0,77,
  	75,1,0,0,0,77,78,1,0,0,0,78,80,1,0,0,0,79,77,1,0,0,0,80,82,5,3,0,0,81,
  	73,1,0,0,0,81,82,1,0,0,0,82,3,1,0,0,0,83,86,3,6,3,0,84,86,3,8,4,0,85,
  	83,1,0,0,0,85,84,1,0,0,0,86,5,1,0,0,0,87,88,7,0,0,0,88,7,1,0,0,0,89,90,
  	5,49,0,0,90,9,1,0,0,0,91,92,5,49,0,0,92,93,5,1,0,0,93,94,3,12,6,0,94,
  	97,5,3,0,0,95,96,5,8,0,0,96,98,3,2,1,0,97,95,1,0,0,0,97,98,1,0,0,0,98,
  	11,1,0,0,0,99,104,3,14,7,0,100,101,5,2,0,0,101,103,3,14,7,0,102,100,1,
  	0,0,0,103,106,1,0,0,0,104,102,1,0,0,0,104,105,1,0,0,0,105,108,1,0,0,0,
  	106,104,1,0,0,0,107,99,1,0,0,0,107,108,1,0,0,0,108,13,1,0,0,0,109,112,
  	5,49,0,0,110,111,5,8,0,0,111,113,3,2,1,0,112,110,1,0,0,0,112,113,1,0,
  	0,0,113,15,1,0,0,0,114,118,3,18,9,0,115,118,3,34,17,0,116,118,3,20,10,
  	0,117,114,1,0,0,0,117,115,1,0,0,0,117,116,1,0,0,0,118,17,1,0,0,0,119,
  	120,5,5,0,0,120,124,3,10,5,0,121,123,3,20,10,0,122,121,1,0,0,0,123,126,
  	1,0,0,0,124,122,1,0,0,0,124,125,1,0,0,0,125,127,1,0,0,0,126,124,1,0,0,
  	0,127,128,5,6,0,0,128,129,5,5,0,0,129,19,1,0,0,0,130,137,3,22,11,0,131,
  	137,3,26,13,0,132,137,3,28,14,0,133,137,3,30,15,0,134,137,3,32,16,0,135,
  	137,3,34,17,0,136,130,1,0,0,0,136,131,1,0,0,0,136,132,1,0,0,0,136,133,
  	1,0,0,0,136,134,1,0,0,0,136,135,1,0,0,0,137,21,1,0,0,0,138,139,5,7,0,
  	0,139,140,3,24,12,0,140,141,5,8,0,0,141,142,3,2,1,0,142,23,1,0,0,0,143,
  	148,5,49,0,0,144,145,5,2,0,0,145,147,5,49,0,0,146,144,1,0,0,0,147,150,
  	1,0,0,0,148,146,1,0,0,0,148,149,1,0,0,0,149,152,1,0,0,0,150,148,1,0,0,
  	0,151,143,1,0,0,0,151,152,1,0,0,0,152,25,1,0,0,0,153,154,5,9,0,0,154,
  	155,3,36,18,0,155,159,5,10,0,0,156,158,3,20,10,0,157,156,1,0,0,0,158,
  	161,1,0,0,0,159,157,1,0,0,0,159,160,1,0,0,0,160,169,1,0,0,0,161,159,1,
  	0,0,0,162,166,5,11,0,0,163,165,3,20,10,0,164,163,1,0,0,0,165,168,1,0,
  	0,0,166,164,1,0,0,0,166,167,1,0,0,0,167,170,1,0,0,0,168,166,1,0,0,0,169,
  	162,1,0,0,0,169,170,1,0,0,0,170,171,1,0,0,0,171,172,5,6,0,0,172,173,5,
  	9,0,0,173,27,1,0,0,0,174,175,5,12,0,0,175,179,3,36,18,0,176,178,3,20,
  	10,0,177,176,1,0,0,0,178,181,1,0,0,0,179,177,1,0,0,0,179,180,1,0,0,0,
  	180,182,1,0,0,0,181,179,1,0,0,0,182,183,5,13,0,0,183,29,1,0,0,0,184,188,
  	5,14,0,0,185,187,3,20,10,0,186,185,1,0,0,0,187,190,1,0,0,0,188,186,1,
  	0,0,0,188,189,1,0,0,0,189,191,1,0,0,0,190,188,1,0,0,0,191,192,5,15,0,
  	0,192,193,7,1,0,0,193,194,3,36,18,0,194,31,1,0,0,0,195,196,5,17,0,0,196,
  	33,1,0,0,0,197,198,3,36,18,0,198,199,5,4,0,0,199,35,1,0,0,0,200,201,3,
  	38,19,0,201,37,1,0,0,0,202,203,5,49,0,0,203,204,5,31,0,0,204,207,3,38,
  	19,0,205,207,3,40,20,0,206,202,1,0,0,0,206,205,1,0,0,0,207,39,1,0,0,0,
  	208,213,3,42,21,0,209,210,5,37,0,0,210,212,3,42,21,0,211,209,1,0,0,0,
  	212,215,1,0,0,0,213,211,1,0,0,0,213,214,1,0,0,0,214,41,1,0,0,0,215,213,
  	1,0,0,0,216,221,3,44,22,0,217,218,5,36,0,0,218,220,3,44,22,0,219,217,
  	1,0,0,0,220,223,1,0,0,0,221,219,1,0,0,0,221,222,1,0,0,0,222,43,1,0,0,
  	0,223,221,1,0,0,0,224,229,3,46,23,0,225,226,7,2,0,0,226,228,3,46,23,0,
  	227,225,1,0,0,0,228,231,1,0,0,0,229,227,1,0,0,0,229,230,1,0,0,0,230,45,
  	1,0,0,0,231,229,1,0,0,0,232,237,3,48,24,0,233,234,7,3,0,0,234,236,3,48,
  	24,0,235,233,1,0,0,0,236,239,1,0,0,0,237,235,1,0,0,0,237,238,1,0,0,0,
  	238,47,1,0,0,0,239,237,1,0,0,0,240,245,3,50,25,0,241,242,7,4,0,0,242,
  	244,3,50,25,0,243,241,1,0,0,0,244,247,1,0,0,0,245,243,1,0,0,0,245,246,
  	1,0,0,0,246,49,1,0,0,0,247,245,1,0,0,0,248,253,3,52,26,0,249,250,7,5,
  	0,0,250,252,3,52,26,0,251,249,1,0,0,0,252,255,1,0,0,0,253,251,1,0,0,0,
  	253,254,1,0,0,0,254,51,1,0,0,0,255,253,1,0,0,0,256,258,7,6,0,0,257,256,
  	1,0,0,0,257,258,1,0,0,0,258,259,1,0,0,0,259,260,3,54,27,0,260,53,1,0,
  	0,0,261,266,3,64,32,0,262,266,3,62,31,0,263,266,3,56,28,0,264,266,3,58,
  	29,0,265,261,1,0,0,0,265,262,1,0,0,0,265,263,1,0,0,0,265,264,1,0,0,0,
  	266,55,1,0,0,0,267,268,5,1,0,0,268,269,3,36,18,0,269,270,5,3,0,0,270,
  	57,1,0,0,0,271,272,5,49,0,0,272,273,5,1,0,0,273,274,3,60,30,0,274,275,
  	5,3,0,0,275,59,1,0,0,0,276,281,3,36,18,0,277,278,5,2,0,0,278,280,3,36,
  	18,0,279,277,1,0,0,0,280,283,1,0,0,0,281,279,1,0,0,0,281,282,1,0,0,0,
  	282,285,1,0,0,0,283,281,1,0,0,0,284,276,1,0,0,0,284,285,1,0,0,0,285,61,
  	1,0,0,0,286,287,5,49,0,0,287,63,1,0,0,0,288,289,7,7,0,0,289,65,1,0,0,
  	0,29,69,77,81,85,97,104,107,112,117,124,136,148,151,159,166,169,179,188,
  	206,213,221,229,237,245,253,257,265,281,284
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  practicumgrammarParserStaticData = std::move(staticData);
}

}

practicumGrammarParser::practicumGrammarParser(TokenStream *input) : practicumGrammarParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

practicumGrammarParser::practicumGrammarParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  practicumGrammarParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *practicumgrammarParserStaticData->atn, practicumgrammarParserStaticData->decisionToDFA, practicumgrammarParserStaticData->sharedContextCache, options);
}

practicumGrammarParser::~practicumGrammarParser() {
  delete _interpreter;
}

const atn::ATN& practicumGrammarParser::getATN() const {
  return *practicumgrammarParserStaticData->atn;
}

std::string practicumGrammarParser::getGrammarFileName() const {
  return "practicumGrammar.g4";
}

const std::vector<std::string>& practicumGrammarParser::getRuleNames() const {
  return practicumgrammarParserStaticData->ruleNames;
}

const dfa::Vocabulary& practicumGrammarParser::getVocabulary() const {
  return practicumgrammarParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView practicumGrammarParser::getSerializedATN() const {
  return practicumgrammarParserStaticData->serializedATN;
}


//----------------- SourceContext ------------------------------------------------------------------

practicumGrammarParser::SourceContext::SourceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::SourceItemContext *> practicumGrammarParser::SourceContext::sourceItem() {
  return getRuleContexts<practicumGrammarParser::SourceItemContext>();
}

practicumGrammarParser::SourceItemContext* practicumGrammarParser::SourceContext::sourceItem(size_t i) {
  return getRuleContext<practicumGrammarParser::SourceItemContext>(i);
}


size_t practicumGrammarParser::SourceContext::getRuleIndex() const {
  return practicumGrammarParser::RuleSource;
}

void practicumGrammarParser::SourceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSource(this);
}

void practicumGrammarParser::SourceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSource(this);
}

practicumGrammarParser::SourceContext* practicumGrammarParser::source() {
  SourceContext *_localctx = _tracker.createInstance<SourceContext>(_ctx, getState());
  enterRule(_localctx, 0, practicumGrammarParser::RuleSource);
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
    setState(69);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1123701085065890) != 0)) {
      setState(66);
      sourceItem();
      setState(71);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TypeRefContext ------------------------------------------------------------------

practicumGrammarParser::TypeRefContext::TypeRefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::BaseTypeContext* practicumGrammarParser::TypeRefContext::baseType() {
  return getRuleContext<practicumGrammarParser::BaseTypeContext>(0);
}


size_t practicumGrammarParser::TypeRefContext::getRuleIndex() const {
  return practicumGrammarParser::RuleTypeRef;
}

void practicumGrammarParser::TypeRefContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTypeRef(this);
}

void practicumGrammarParser::TypeRefContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTypeRef(this);
}

practicumGrammarParser::TypeRefContext* practicumGrammarParser::typeRef() {
  TypeRefContext *_localctx = _tracker.createInstance<TypeRefContext>(_ctx, getState());
  enterRule(_localctx, 2, practicumGrammarParser::RuleTypeRef);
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
    setState(72);
    baseType();
    setState(81);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 2, _ctx)) {
    case 1: {
      setState(73);
      match(practicumGrammarParser::T__0);
      setState(77);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::T__1) {
        setState(74);
        match(practicumGrammarParser::T__1);
        setState(79);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(80);
      match(practicumGrammarParser::T__2);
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

//----------------- BaseTypeContext ------------------------------------------------------------------

practicumGrammarParser::BaseTypeContext::BaseTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::BuiltinContext* practicumGrammarParser::BaseTypeContext::builtin() {
  return getRuleContext<practicumGrammarParser::BuiltinContext>(0);
}

practicumGrammarParser::CustomContext* practicumGrammarParser::BaseTypeContext::custom() {
  return getRuleContext<practicumGrammarParser::CustomContext>(0);
}


size_t practicumGrammarParser::BaseTypeContext::getRuleIndex() const {
  return practicumGrammarParser::RuleBaseType;
}

void practicumGrammarParser::BaseTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBaseType(this);
}

void practicumGrammarParser::BaseTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBaseType(this);
}

practicumGrammarParser::BaseTypeContext* practicumGrammarParser::baseType() {
  BaseTypeContext *_localctx = _tracker.createInstance<BaseTypeContext>(_ctx, getState());
  enterRule(_localctx, 4, practicumGrammarParser::RuleBaseType);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(85);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case practicumGrammarParser::BOOL_TYPE:
      case practicumGrammarParser::BYTE:
      case practicumGrammarParser::INT:
      case practicumGrammarParser::UINT:
      case practicumGrammarParser::LONG:
      case practicumGrammarParser::ULONG:
      case practicumGrammarParser::CHAR_TYPE:
      case practicumGrammarParser::STRING_TYPE: {
        enterOuterAlt(_localctx, 1);
        setState(83);
        builtin();
        break;
      }

      case practicumGrammarParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 2);
        setState(84);
        custom();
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

//----------------- BuiltinContext ------------------------------------------------------------------

practicumGrammarParser::BuiltinContext::BuiltinContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::BuiltinContext::BOOL_TYPE() {
  return getToken(practicumGrammarParser::BOOL_TYPE, 0);
}

tree::TerminalNode* practicumGrammarParser::BuiltinContext::BYTE() {
  return getToken(practicumGrammarParser::BYTE, 0);
}

tree::TerminalNode* practicumGrammarParser::BuiltinContext::INT() {
  return getToken(practicumGrammarParser::INT, 0);
}

tree::TerminalNode* practicumGrammarParser::BuiltinContext::UINT() {
  return getToken(practicumGrammarParser::UINT, 0);
}

tree::TerminalNode* practicumGrammarParser::BuiltinContext::LONG() {
  return getToken(practicumGrammarParser::LONG, 0);
}

tree::TerminalNode* practicumGrammarParser::BuiltinContext::ULONG() {
  return getToken(practicumGrammarParser::ULONG, 0);
}

tree::TerminalNode* practicumGrammarParser::BuiltinContext::CHAR_TYPE() {
  return getToken(practicumGrammarParser::CHAR_TYPE, 0);
}

tree::TerminalNode* practicumGrammarParser::BuiltinContext::STRING_TYPE() {
  return getToken(practicumGrammarParser::STRING_TYPE, 0);
}


size_t practicumGrammarParser::BuiltinContext::getRuleIndex() const {
  return practicumGrammarParser::RuleBuiltin;
}

void practicumGrammarParser::BuiltinContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBuiltin(this);
}

void practicumGrammarParser::BuiltinContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBuiltin(this);
}

practicumGrammarParser::BuiltinContext* practicumGrammarParser::builtin() {
  BuiltinContext *_localctx = _tracker.createInstance<BuiltinContext>(_ctx, getState());
  enterRule(_localctx, 6, practicumGrammarParser::RuleBuiltin);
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
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 66846720) != 0))) {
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

//----------------- CustomContext ------------------------------------------------------------------

practicumGrammarParser::CustomContext::CustomContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::CustomContext::IDENTIFIER() {
  return getToken(practicumGrammarParser::IDENTIFIER, 0);
}


size_t practicumGrammarParser::CustomContext::getRuleIndex() const {
  return practicumGrammarParser::RuleCustom;
}

void practicumGrammarParser::CustomContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCustom(this);
}

void practicumGrammarParser::CustomContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCustom(this);
}

practicumGrammarParser::CustomContext* practicumGrammarParser::custom() {
  CustomContext *_localctx = _tracker.createInstance<CustomContext>(_ctx, getState());
  enterRule(_localctx, 8, practicumGrammarParser::RuleCustom);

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
    match(practicumGrammarParser::IDENTIFIER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncSignatureContext ------------------------------------------------------------------

practicumGrammarParser::FuncSignatureContext::FuncSignatureContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::FuncSignatureContext::IDENTIFIER() {
  return getToken(practicumGrammarParser::IDENTIFIER, 0);
}

practicumGrammarParser::ArgDefListContext* practicumGrammarParser::FuncSignatureContext::argDefList() {
  return getRuleContext<practicumGrammarParser::ArgDefListContext>(0);
}

tree::TerminalNode* practicumGrammarParser::FuncSignatureContext::AS() {
  return getToken(practicumGrammarParser::AS, 0);
}

practicumGrammarParser::TypeRefContext* practicumGrammarParser::FuncSignatureContext::typeRef() {
  return getRuleContext<practicumGrammarParser::TypeRefContext>(0);
}


size_t practicumGrammarParser::FuncSignatureContext::getRuleIndex() const {
  return practicumGrammarParser::RuleFuncSignature;
}

void practicumGrammarParser::FuncSignatureContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFuncSignature(this);
}

void practicumGrammarParser::FuncSignatureContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFuncSignature(this);
}

practicumGrammarParser::FuncSignatureContext* practicumGrammarParser::funcSignature() {
  FuncSignatureContext *_localctx = _tracker.createInstance<FuncSignatureContext>(_ctx, getState());
  enterRule(_localctx, 10, practicumGrammarParser::RuleFuncSignature);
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
    setState(91);
    match(practicumGrammarParser::IDENTIFIER);
    setState(92);
    match(practicumGrammarParser::T__0);
    setState(93);
    argDefList();
    setState(94);
    match(practicumGrammarParser::T__2);
    setState(97);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::AS) {
      setState(95);
      match(practicumGrammarParser::AS);
      setState(96);
      typeRef();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArgDefListContext ------------------------------------------------------------------

practicumGrammarParser::ArgDefListContext::ArgDefListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::ArgDefContext *> practicumGrammarParser::ArgDefListContext::argDef() {
  return getRuleContexts<practicumGrammarParser::ArgDefContext>();
}

practicumGrammarParser::ArgDefContext* practicumGrammarParser::ArgDefListContext::argDef(size_t i) {
  return getRuleContext<practicumGrammarParser::ArgDefContext>(i);
}


size_t practicumGrammarParser::ArgDefListContext::getRuleIndex() const {
  return practicumGrammarParser::RuleArgDefList;
}

void practicumGrammarParser::ArgDefListContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArgDefList(this);
}

void practicumGrammarParser::ArgDefListContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArgDefList(this);
}

practicumGrammarParser::ArgDefListContext* practicumGrammarParser::argDefList() {
  ArgDefListContext *_localctx = _tracker.createInstance<ArgDefListContext>(_ctx, getState());
  enterRule(_localctx, 12, practicumGrammarParser::RuleArgDefList);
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
    setState(107);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::IDENTIFIER) {
      setState(99);
      argDef();
      setState(104);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::T__1) {
        setState(100);
        match(practicumGrammarParser::T__1);
        setState(101);
        argDef();
        setState(106);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArgDefContext ------------------------------------------------------------------

practicumGrammarParser::ArgDefContext::ArgDefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::ArgDefContext::IDENTIFIER() {
  return getToken(practicumGrammarParser::IDENTIFIER, 0);
}

tree::TerminalNode* practicumGrammarParser::ArgDefContext::AS() {
  return getToken(practicumGrammarParser::AS, 0);
}

practicumGrammarParser::TypeRefContext* practicumGrammarParser::ArgDefContext::typeRef() {
  return getRuleContext<practicumGrammarParser::TypeRefContext>(0);
}


size_t practicumGrammarParser::ArgDefContext::getRuleIndex() const {
  return practicumGrammarParser::RuleArgDef;
}

void practicumGrammarParser::ArgDefContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArgDef(this);
}

void practicumGrammarParser::ArgDefContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArgDef(this);
}

practicumGrammarParser::ArgDefContext* practicumGrammarParser::argDef() {
  ArgDefContext *_localctx = _tracker.createInstance<ArgDefContext>(_ctx, getState());
  enterRule(_localctx, 14, practicumGrammarParser::RuleArgDef);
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
    setState(109);
    match(practicumGrammarParser::IDENTIFIER);
    setState(112);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::AS) {
      setState(110);
      match(practicumGrammarParser::AS);
      setState(111);
      typeRef();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SourceItemContext ------------------------------------------------------------------

practicumGrammarParser::SourceItemContext::SourceItemContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::FuncDefContext* practicumGrammarParser::SourceItemContext::funcDef() {
  return getRuleContext<practicumGrammarParser::FuncDefContext>(0);
}

practicumGrammarParser::ExpressionContext* practicumGrammarParser::SourceItemContext::expression() {
  return getRuleContext<practicumGrammarParser::ExpressionContext>(0);
}

practicumGrammarParser::StatementContext* practicumGrammarParser::SourceItemContext::statement() {
  return getRuleContext<practicumGrammarParser::StatementContext>(0);
}


size_t practicumGrammarParser::SourceItemContext::getRuleIndex() const {
  return practicumGrammarParser::RuleSourceItem;
}

void practicumGrammarParser::SourceItemContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSourceItem(this);
}

void practicumGrammarParser::SourceItemContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSourceItem(this);
}

practicumGrammarParser::SourceItemContext* practicumGrammarParser::sourceItem() {
  SourceItemContext *_localctx = _tracker.createInstance<SourceItemContext>(_ctx, getState());
  enterRule(_localctx, 16, practicumGrammarParser::RuleSourceItem);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(117);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(114);
      funcDef();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(115);
      expression();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(116);
      statement();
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

//----------------- FuncDefContext ------------------------------------------------------------------

practicumGrammarParser::FuncDefContext::FuncDefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> practicumGrammarParser::FuncDefContext::FUNCTION() {
  return getTokens(practicumGrammarParser::FUNCTION);
}

tree::TerminalNode* practicumGrammarParser::FuncDefContext::FUNCTION(size_t i) {
  return getToken(practicumGrammarParser::FUNCTION, i);
}

practicumGrammarParser::FuncSignatureContext* practicumGrammarParser::FuncDefContext::funcSignature() {
  return getRuleContext<practicumGrammarParser::FuncSignatureContext>(0);
}

tree::TerminalNode* practicumGrammarParser::FuncDefContext::END() {
  return getToken(practicumGrammarParser::END, 0);
}

std::vector<practicumGrammarParser::StatementContext *> practicumGrammarParser::FuncDefContext::statement() {
  return getRuleContexts<practicumGrammarParser::StatementContext>();
}

practicumGrammarParser::StatementContext* practicumGrammarParser::FuncDefContext::statement(size_t i) {
  return getRuleContext<practicumGrammarParser::StatementContext>(i);
}


size_t practicumGrammarParser::FuncDefContext::getRuleIndex() const {
  return practicumGrammarParser::RuleFuncDef;
}

void practicumGrammarParser::FuncDefContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFuncDef(this);
}

void practicumGrammarParser::FuncDefContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFuncDef(this);
}

practicumGrammarParser::FuncDefContext* practicumGrammarParser::funcDef() {
  FuncDefContext *_localctx = _tracker.createInstance<FuncDefContext>(_ctx, getState());
  enterRule(_localctx, 18, practicumGrammarParser::RuleFuncDef);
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
    setState(119);
    match(practicumGrammarParser::FUNCTION);
    setState(120);
    funcSignature();

    setState(124);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1123701085065858) != 0)) {
      setState(121);
      statement();
      setState(126);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(127);
    match(practicumGrammarParser::END);
    setState(128);
    match(practicumGrammarParser::FUNCTION);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StatementContext ------------------------------------------------------------------

practicumGrammarParser::StatementContext::StatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::VarContext* practicumGrammarParser::StatementContext::var() {
  return getRuleContext<practicumGrammarParser::VarContext>(0);
}

practicumGrammarParser::If_Context* practicumGrammarParser::StatementContext::if_() {
  return getRuleContext<practicumGrammarParser::If_Context>(0);
}

practicumGrammarParser::While_Context* practicumGrammarParser::StatementContext::while_() {
  return getRuleContext<practicumGrammarParser::While_Context>(0);
}

practicumGrammarParser::Do_Context* practicumGrammarParser::StatementContext::do_() {
  return getRuleContext<practicumGrammarParser::Do_Context>(0);
}

practicumGrammarParser::Break_Context* practicumGrammarParser::StatementContext::break_() {
  return getRuleContext<practicumGrammarParser::Break_Context>(0);
}

practicumGrammarParser::ExpressionContext* practicumGrammarParser::StatementContext::expression() {
  return getRuleContext<practicumGrammarParser::ExpressionContext>(0);
}


size_t practicumGrammarParser::StatementContext::getRuleIndex() const {
  return practicumGrammarParser::RuleStatement;
}

void practicumGrammarParser::StatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement(this);
}

void practicumGrammarParser::StatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement(this);
}

practicumGrammarParser::StatementContext* practicumGrammarParser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 20, practicumGrammarParser::RuleStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(136);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case practicumGrammarParser::DIM: {
        enterOuterAlt(_localctx, 1);
        setState(130);
        var();
        break;
      }

      case practicumGrammarParser::IF: {
        enterOuterAlt(_localctx, 2);
        setState(131);
        if_();
        break;
      }

      case practicumGrammarParser::WHILE: {
        enterOuterAlt(_localctx, 3);
        setState(132);
        while_();
        break;
      }

      case practicumGrammarParser::DO: {
        enterOuterAlt(_localctx, 4);
        setState(133);
        do_();
        break;
      }

      case practicumGrammarParser::BREAK: {
        enterOuterAlt(_localctx, 5);
        setState(134);
        break_();
        break;
      }

      case practicumGrammarParser::T__0:
      case practicumGrammarParser::PLUS:
      case practicumGrammarParser::MINUS:
      case practicumGrammarParser::NOT:
      case practicumGrammarParser::BNOT:
      case practicumGrammarParser::STRING:
      case practicumGrammarParser::CHAR:
      case practicumGrammarParser::HEX:
      case practicumGrammarParser::BITS:
      case practicumGrammarParser::DEC:
      case practicumGrammarParser::BOOL:
      case practicumGrammarParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 6);
        setState(135);
        expression();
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

//----------------- VarContext ------------------------------------------------------------------

practicumGrammarParser::VarContext::VarContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::VarContext::DIM() {
  return getToken(practicumGrammarParser::DIM, 0);
}

practicumGrammarParser::IdentifierListContext* practicumGrammarParser::VarContext::identifierList() {
  return getRuleContext<practicumGrammarParser::IdentifierListContext>(0);
}

tree::TerminalNode* practicumGrammarParser::VarContext::AS() {
  return getToken(practicumGrammarParser::AS, 0);
}

practicumGrammarParser::TypeRefContext* practicumGrammarParser::VarContext::typeRef() {
  return getRuleContext<practicumGrammarParser::TypeRefContext>(0);
}


size_t practicumGrammarParser::VarContext::getRuleIndex() const {
  return practicumGrammarParser::RuleVar;
}

void practicumGrammarParser::VarContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVar(this);
}

void practicumGrammarParser::VarContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVar(this);
}

practicumGrammarParser::VarContext* practicumGrammarParser::var() {
  VarContext *_localctx = _tracker.createInstance<VarContext>(_ctx, getState());
  enterRule(_localctx, 22, practicumGrammarParser::RuleVar);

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
    match(practicumGrammarParser::DIM);
    setState(139);
    identifierList();
    setState(140);
    match(practicumGrammarParser::AS);
    setState(141);
    typeRef();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IdentifierListContext ------------------------------------------------------------------

practicumGrammarParser::IdentifierListContext::IdentifierListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> practicumGrammarParser::IdentifierListContext::IDENTIFIER() {
  return getTokens(practicumGrammarParser::IDENTIFIER);
}

tree::TerminalNode* practicumGrammarParser::IdentifierListContext::IDENTIFIER(size_t i) {
  return getToken(practicumGrammarParser::IDENTIFIER, i);
}


size_t practicumGrammarParser::IdentifierListContext::getRuleIndex() const {
  return practicumGrammarParser::RuleIdentifierList;
}

void practicumGrammarParser::IdentifierListContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIdentifierList(this);
}

void practicumGrammarParser::IdentifierListContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIdentifierList(this);
}

practicumGrammarParser::IdentifierListContext* practicumGrammarParser::identifierList() {
  IdentifierListContext *_localctx = _tracker.createInstance<IdentifierListContext>(_ctx, getState());
  enterRule(_localctx, 24, practicumGrammarParser::RuleIdentifierList);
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
    setState(151);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::IDENTIFIER) {
      setState(143);
      match(practicumGrammarParser::IDENTIFIER);
      setState(148);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::T__1) {
        setState(144);
        match(practicumGrammarParser::T__1);
        setState(145);
        match(practicumGrammarParser::IDENTIFIER);
        setState(150);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- If_Context ------------------------------------------------------------------

practicumGrammarParser::If_Context::If_Context(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> practicumGrammarParser::If_Context::IF() {
  return getTokens(practicumGrammarParser::IF);
}

tree::TerminalNode* practicumGrammarParser::If_Context::IF(size_t i) {
  return getToken(practicumGrammarParser::IF, i);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::If_Context::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::If_Context::THEN() {
  return getToken(practicumGrammarParser::THEN, 0);
}

tree::TerminalNode* practicumGrammarParser::If_Context::END() {
  return getToken(practicumGrammarParser::END, 0);
}

std::vector<practicumGrammarParser::StatementContext *> practicumGrammarParser::If_Context::statement() {
  return getRuleContexts<practicumGrammarParser::StatementContext>();
}

practicumGrammarParser::StatementContext* practicumGrammarParser::If_Context::statement(size_t i) {
  return getRuleContext<practicumGrammarParser::StatementContext>(i);
}

tree::TerminalNode* practicumGrammarParser::If_Context::ELSE() {
  return getToken(practicumGrammarParser::ELSE, 0);
}


size_t practicumGrammarParser::If_Context::getRuleIndex() const {
  return practicumGrammarParser::RuleIf_;
}

void practicumGrammarParser::If_Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIf_(this);
}

void practicumGrammarParser::If_Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIf_(this);
}

practicumGrammarParser::If_Context* practicumGrammarParser::if_() {
  If_Context *_localctx = _tracker.createInstance<If_Context>(_ctx, getState());
  enterRule(_localctx, 26, practicumGrammarParser::RuleIf_);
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
    setState(153);
    match(practicumGrammarParser::IF);
    setState(154);
    expr();
    setState(155);
    match(practicumGrammarParser::THEN);
    setState(159);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1123701085065858) != 0)) {
      setState(156);
      statement();
      setState(161);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(169);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::ELSE) {
      setState(162);
      match(practicumGrammarParser::ELSE);
      setState(166);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 1123701085065858) != 0)) {
        setState(163);
        statement();
        setState(168);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(171);
    match(practicumGrammarParser::END);
    setState(172);
    match(practicumGrammarParser::IF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- While_Context ------------------------------------------------------------------

practicumGrammarParser::While_Context::While_Context(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::While_Context::WHILE() {
  return getToken(practicumGrammarParser::WHILE, 0);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::While_Context::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::While_Context::WEND() {
  return getToken(practicumGrammarParser::WEND, 0);
}

std::vector<practicumGrammarParser::StatementContext *> practicumGrammarParser::While_Context::statement() {
  return getRuleContexts<practicumGrammarParser::StatementContext>();
}

practicumGrammarParser::StatementContext* practicumGrammarParser::While_Context::statement(size_t i) {
  return getRuleContext<practicumGrammarParser::StatementContext>(i);
}


size_t practicumGrammarParser::While_Context::getRuleIndex() const {
  return practicumGrammarParser::RuleWhile_;
}

void practicumGrammarParser::While_Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWhile_(this);
}

void practicumGrammarParser::While_Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWhile_(this);
}

practicumGrammarParser::While_Context* practicumGrammarParser::while_() {
  While_Context *_localctx = _tracker.createInstance<While_Context>(_ctx, getState());
  enterRule(_localctx, 28, practicumGrammarParser::RuleWhile_);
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
    setState(174);
    match(practicumGrammarParser::WHILE);
    setState(175);
    expr();
    setState(179);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1123701085065858) != 0)) {
      setState(176);
      statement();
      setState(181);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(182);
    match(practicumGrammarParser::WEND);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Do_Context ------------------------------------------------------------------

practicumGrammarParser::Do_Context::Do_Context(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::Do_Context::DO() {
  return getToken(practicumGrammarParser::DO, 0);
}

tree::TerminalNode* practicumGrammarParser::Do_Context::LOOP() {
  return getToken(practicumGrammarParser::LOOP, 0);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::Do_Context::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::Do_Context::WHILE() {
  return getToken(practicumGrammarParser::WHILE, 0);
}

tree::TerminalNode* practicumGrammarParser::Do_Context::UNTIL() {
  return getToken(practicumGrammarParser::UNTIL, 0);
}

std::vector<practicumGrammarParser::StatementContext *> practicumGrammarParser::Do_Context::statement() {
  return getRuleContexts<practicumGrammarParser::StatementContext>();
}

practicumGrammarParser::StatementContext* practicumGrammarParser::Do_Context::statement(size_t i) {
  return getRuleContext<practicumGrammarParser::StatementContext>(i);
}


size_t practicumGrammarParser::Do_Context::getRuleIndex() const {
  return practicumGrammarParser::RuleDo_;
}

void practicumGrammarParser::Do_Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDo_(this);
}

void practicumGrammarParser::Do_Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDo_(this);
}

practicumGrammarParser::Do_Context* practicumGrammarParser::do_() {
  Do_Context *_localctx = _tracker.createInstance<Do_Context>(_ctx, getState());
  enterRule(_localctx, 30, practicumGrammarParser::RuleDo_);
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
    match(practicumGrammarParser::DO);
    setState(188);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1123701085065858) != 0)) {
      setState(185);
      statement();
      setState(190);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(191);
    match(practicumGrammarParser::LOOP);
    setState(192);
    _la = _input->LA(1);
    if (!(_la == practicumGrammarParser::WHILE

    || _la == practicumGrammarParser::UNTIL)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(193);
    expr();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- Break_Context ------------------------------------------------------------------

practicumGrammarParser::Break_Context::Break_Context(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::Break_Context::BREAK() {
  return getToken(practicumGrammarParser::BREAK, 0);
}


size_t practicumGrammarParser::Break_Context::getRuleIndex() const {
  return practicumGrammarParser::RuleBreak_;
}

void practicumGrammarParser::Break_Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBreak_(this);
}

void practicumGrammarParser::Break_Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBreak_(this);
}

practicumGrammarParser::Break_Context* practicumGrammarParser::break_() {
  Break_Context *_localctx = _tracker.createInstance<Break_Context>(_ctx, getState());
  enterRule(_localctx, 32, practicumGrammarParser::RuleBreak_);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(195);
    match(practicumGrammarParser::BREAK);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExpressionContext ------------------------------------------------------------------

practicumGrammarParser::ExpressionContext::ExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::ExprContext* practicumGrammarParser::ExpressionContext::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}


size_t practicumGrammarParser::ExpressionContext::getRuleIndex() const {
  return practicumGrammarParser::RuleExpression;
}

void practicumGrammarParser::ExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression(this);
}

void practicumGrammarParser::ExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression(this);
}

practicumGrammarParser::ExpressionContext* practicumGrammarParser::expression() {
  ExpressionContext *_localctx = _tracker.createInstance<ExpressionContext>(_ctx, getState());
  enterRule(_localctx, 34, practicumGrammarParser::RuleExpression);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(197);
    expr();
    setState(198);
    match(practicumGrammarParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExprContext ------------------------------------------------------------------

practicumGrammarParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::AssignmentContext* practicumGrammarParser::ExprContext::assignment() {
  return getRuleContext<practicumGrammarParser::AssignmentContext>(0);
}


size_t practicumGrammarParser::ExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleExpr;
}

void practicumGrammarParser::ExprContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpr(this);
}

void practicumGrammarParser::ExprContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpr(this);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::expr() {
  ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, getState());
  enterRule(_localctx, 36, practicumGrammarParser::RuleExpr);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(200);
    assignment();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AssignmentContext ------------------------------------------------------------------

practicumGrammarParser::AssignmentContext::AssignmentContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::AssignmentContext::IDENTIFIER() {
  return getToken(practicumGrammarParser::IDENTIFIER, 0);
}

tree::TerminalNode* practicumGrammarParser::AssignmentContext::ASSIGN() {
  return getToken(practicumGrammarParser::ASSIGN, 0);
}

practicumGrammarParser::AssignmentContext* practicumGrammarParser::AssignmentContext::assignment() {
  return getRuleContext<practicumGrammarParser::AssignmentContext>(0);
}

practicumGrammarParser::LogicalOrContext* practicumGrammarParser::AssignmentContext::logicalOr() {
  return getRuleContext<practicumGrammarParser::LogicalOrContext>(0);
}


size_t practicumGrammarParser::AssignmentContext::getRuleIndex() const {
  return practicumGrammarParser::RuleAssignment;
}

void practicumGrammarParser::AssignmentContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAssignment(this);
}

void practicumGrammarParser::AssignmentContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAssignment(this);
}

practicumGrammarParser::AssignmentContext* practicumGrammarParser::assignment() {
  AssignmentContext *_localctx = _tracker.createInstance<AssignmentContext>(_ctx, getState());
  enterRule(_localctx, 38, practicumGrammarParser::RuleAssignment);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(206);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 18, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(202);
      match(practicumGrammarParser::IDENTIFIER);
      setState(203);
      match(practicumGrammarParser::ASSIGN);
      setState(204);
      assignment();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(205);
      logicalOr();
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

//----------------- LogicalOrContext ------------------------------------------------------------------

practicumGrammarParser::LogicalOrContext::LogicalOrContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::LogicalAndContext *> practicumGrammarParser::LogicalOrContext::logicalAnd() {
  return getRuleContexts<practicumGrammarParser::LogicalAndContext>();
}

practicumGrammarParser::LogicalAndContext* practicumGrammarParser::LogicalOrContext::logicalAnd(size_t i) {
  return getRuleContext<practicumGrammarParser::LogicalAndContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::LogicalOrContext::OR() {
  return getTokens(practicumGrammarParser::OR);
}

tree::TerminalNode* practicumGrammarParser::LogicalOrContext::OR(size_t i) {
  return getToken(practicumGrammarParser::OR, i);
}


size_t practicumGrammarParser::LogicalOrContext::getRuleIndex() const {
  return practicumGrammarParser::RuleLogicalOr;
}

void practicumGrammarParser::LogicalOrContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogicalOr(this);
}

void practicumGrammarParser::LogicalOrContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogicalOr(this);
}

practicumGrammarParser::LogicalOrContext* practicumGrammarParser::logicalOr() {
  LogicalOrContext *_localctx = _tracker.createInstance<LogicalOrContext>(_ctx, getState());
  enterRule(_localctx, 40, practicumGrammarParser::RuleLogicalOr);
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
    setState(208);
    logicalAnd();
    setState(213);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::OR) {
      setState(209);
      match(practicumGrammarParser::OR);
      setState(210);
      logicalAnd();
      setState(215);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LogicalAndContext ------------------------------------------------------------------

practicumGrammarParser::LogicalAndContext::LogicalAndContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::EqualityContext *> practicumGrammarParser::LogicalAndContext::equality() {
  return getRuleContexts<practicumGrammarParser::EqualityContext>();
}

practicumGrammarParser::EqualityContext* practicumGrammarParser::LogicalAndContext::equality(size_t i) {
  return getRuleContext<practicumGrammarParser::EqualityContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::LogicalAndContext::AND() {
  return getTokens(practicumGrammarParser::AND);
}

tree::TerminalNode* practicumGrammarParser::LogicalAndContext::AND(size_t i) {
  return getToken(practicumGrammarParser::AND, i);
}


size_t practicumGrammarParser::LogicalAndContext::getRuleIndex() const {
  return practicumGrammarParser::RuleLogicalAnd;
}

void practicumGrammarParser::LogicalAndContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogicalAnd(this);
}

void practicumGrammarParser::LogicalAndContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogicalAnd(this);
}

practicumGrammarParser::LogicalAndContext* practicumGrammarParser::logicalAnd() {
  LogicalAndContext *_localctx = _tracker.createInstance<LogicalAndContext>(_ctx, getState());
  enterRule(_localctx, 42, practicumGrammarParser::RuleLogicalAnd);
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
    setState(216);
    equality();
    setState(221);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::AND) {
      setState(217);
      match(practicumGrammarParser::AND);
      setState(218);
      equality();
      setState(223);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- EqualityContext ------------------------------------------------------------------

practicumGrammarParser::EqualityContext::EqualityContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::ComparisonContext *> practicumGrammarParser::EqualityContext::comparison() {
  return getRuleContexts<practicumGrammarParser::ComparisonContext>();
}

practicumGrammarParser::ComparisonContext* practicumGrammarParser::EqualityContext::comparison(size_t i) {
  return getRuleContext<practicumGrammarParser::ComparisonContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::EqualityContext::EQ() {
  return getTokens(practicumGrammarParser::EQ);
}

tree::TerminalNode* practicumGrammarParser::EqualityContext::EQ(size_t i) {
  return getToken(practicumGrammarParser::EQ, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::EqualityContext::NEQ() {
  return getTokens(practicumGrammarParser::NEQ);
}

tree::TerminalNode* practicumGrammarParser::EqualityContext::NEQ(size_t i) {
  return getToken(practicumGrammarParser::NEQ, i);
}


size_t practicumGrammarParser::EqualityContext::getRuleIndex() const {
  return practicumGrammarParser::RuleEquality;
}

void practicumGrammarParser::EqualityContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterEquality(this);
}

void practicumGrammarParser::EqualityContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitEquality(this);
}

practicumGrammarParser::EqualityContext* practicumGrammarParser::equality() {
  EqualityContext *_localctx = _tracker.createInstance<EqualityContext>(_ctx, getState());
  enterRule(_localctx, 44, practicumGrammarParser::RuleEquality);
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
    setState(224);
    comparison();
    setState(229);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::EQ

    || _la == practicumGrammarParser::NEQ) {
      setState(225);
      _la = _input->LA(1);
      if (!(_la == practicumGrammarParser::EQ

      || _la == practicumGrammarParser::NEQ)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(226);
      comparison();
      setState(231);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ComparisonContext ------------------------------------------------------------------

practicumGrammarParser::ComparisonContext::ComparisonContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::TermContext *> practicumGrammarParser::ComparisonContext::term() {
  return getRuleContexts<practicumGrammarParser::TermContext>();
}

practicumGrammarParser::TermContext* practicumGrammarParser::ComparisonContext::term(size_t i) {
  return getRuleContext<practicumGrammarParser::TermContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::ComparisonContext::LT() {
  return getTokens(practicumGrammarParser::LT);
}

tree::TerminalNode* practicumGrammarParser::ComparisonContext::LT(size_t i) {
  return getToken(practicumGrammarParser::LT, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::ComparisonContext::GT() {
  return getTokens(practicumGrammarParser::GT);
}

tree::TerminalNode* practicumGrammarParser::ComparisonContext::GT(size_t i) {
  return getToken(practicumGrammarParser::GT, i);
}


size_t practicumGrammarParser::ComparisonContext::getRuleIndex() const {
  return practicumGrammarParser::RuleComparison;
}

void practicumGrammarParser::ComparisonContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterComparison(this);
}

void practicumGrammarParser::ComparisonContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitComparison(this);
}

practicumGrammarParser::ComparisonContext* practicumGrammarParser::comparison() {
  ComparisonContext *_localctx = _tracker.createInstance<ComparisonContext>(_ctx, getState());
  enterRule(_localctx, 46, practicumGrammarParser::RuleComparison);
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
    setState(232);
    term();
    setState(237);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::LT

    || _la == practicumGrammarParser::GT) {
      setState(233);
      _la = _input->LA(1);
      if (!(_la == practicumGrammarParser::LT

      || _la == practicumGrammarParser::GT)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(234);
      term();
      setState(239);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TermContext ------------------------------------------------------------------

practicumGrammarParser::TermContext::TermContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::FactorContext *> practicumGrammarParser::TermContext::factor() {
  return getRuleContexts<practicumGrammarParser::FactorContext>();
}

practicumGrammarParser::FactorContext* practicumGrammarParser::TermContext::factor(size_t i) {
  return getRuleContext<practicumGrammarParser::FactorContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::TermContext::PLUS() {
  return getTokens(practicumGrammarParser::PLUS);
}

tree::TerminalNode* practicumGrammarParser::TermContext::PLUS(size_t i) {
  return getToken(practicumGrammarParser::PLUS, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::TermContext::MINUS() {
  return getTokens(practicumGrammarParser::MINUS);
}

tree::TerminalNode* practicumGrammarParser::TermContext::MINUS(size_t i) {
  return getToken(practicumGrammarParser::MINUS, i);
}


size_t practicumGrammarParser::TermContext::getRuleIndex() const {
  return practicumGrammarParser::RuleTerm;
}

void practicumGrammarParser::TermContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTerm(this);
}

void practicumGrammarParser::TermContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTerm(this);
}

practicumGrammarParser::TermContext* practicumGrammarParser::term() {
  TermContext *_localctx = _tracker.createInstance<TermContext>(_ctx, getState());
  enterRule(_localctx, 48, practicumGrammarParser::RuleTerm);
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
    setState(240);
    factor();
    setState(245);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 23, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(241);
        _la = _input->LA(1);
        if (!(_la == practicumGrammarParser::PLUS

        || _la == practicumGrammarParser::MINUS)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(242);
        factor(); 
      }
      setState(247);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 23, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FactorContext ------------------------------------------------------------------

practicumGrammarParser::FactorContext::FactorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::UnaryContext *> practicumGrammarParser::FactorContext::unary() {
  return getRuleContexts<practicumGrammarParser::UnaryContext>();
}

practicumGrammarParser::UnaryContext* practicumGrammarParser::FactorContext::unary(size_t i) {
  return getRuleContext<practicumGrammarParser::UnaryContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::FactorContext::MULT() {
  return getTokens(practicumGrammarParser::MULT);
}

tree::TerminalNode* practicumGrammarParser::FactorContext::MULT(size_t i) {
  return getToken(practicumGrammarParser::MULT, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::FactorContext::DIV() {
  return getTokens(practicumGrammarParser::DIV);
}

tree::TerminalNode* practicumGrammarParser::FactorContext::DIV(size_t i) {
  return getToken(practicumGrammarParser::DIV, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::FactorContext::MOD() {
  return getTokens(practicumGrammarParser::MOD);
}

tree::TerminalNode* practicumGrammarParser::FactorContext::MOD(size_t i) {
  return getToken(practicumGrammarParser::MOD, i);
}


size_t practicumGrammarParser::FactorContext::getRuleIndex() const {
  return practicumGrammarParser::RuleFactor;
}

void practicumGrammarParser::FactorContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFactor(this);
}

void practicumGrammarParser::FactorContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFactor(this);
}

practicumGrammarParser::FactorContext* practicumGrammarParser::factor() {
  FactorContext *_localctx = _tracker.createInstance<FactorContext>(_ctx, getState());
  enterRule(_localctx, 50, practicumGrammarParser::RuleFactor);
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
    setState(248);
    unary();
    setState(253);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1879048192) != 0)) {
      setState(249);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 1879048192) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(250);
      unary();
      setState(255);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- UnaryContext ------------------------------------------------------------------

practicumGrammarParser::UnaryContext::UnaryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::PrimaryContext* practicumGrammarParser::UnaryContext::primary() {
  return getRuleContext<practicumGrammarParser::PrimaryContext>(0);
}

tree::TerminalNode* practicumGrammarParser::UnaryContext::PLUS() {
  return getToken(practicumGrammarParser::PLUS, 0);
}

tree::TerminalNode* practicumGrammarParser::UnaryContext::MINUS() {
  return getToken(practicumGrammarParser::MINUS, 0);
}

tree::TerminalNode* practicumGrammarParser::UnaryContext::NOT() {
  return getToken(practicumGrammarParser::NOT, 0);
}

tree::TerminalNode* practicumGrammarParser::UnaryContext::BNOT() {
  return getToken(practicumGrammarParser::BNOT, 0);
}


size_t practicumGrammarParser::UnaryContext::getRuleIndex() const {
  return practicumGrammarParser::RuleUnary;
}

void practicumGrammarParser::UnaryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnary(this);
}

void practicumGrammarParser::UnaryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnary(this);
}

practicumGrammarParser::UnaryContext* practicumGrammarParser::unary() {
  UnaryContext *_localctx = _tracker.createInstance<UnaryContext>(_ctx, getState());
  enterRule(_localctx, 52, practicumGrammarParser::RuleUnary);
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
    setState(257);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 6597271093248) != 0)) {
      setState(256);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 6597271093248) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
    }
    setState(259);
    primary();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrimaryContext ------------------------------------------------------------------

practicumGrammarParser::PrimaryContext::PrimaryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::LiteralContext* practicumGrammarParser::PrimaryContext::literal() {
  return getRuleContext<practicumGrammarParser::LiteralContext>(0);
}

practicumGrammarParser::PlaceContext* practicumGrammarParser::PrimaryContext::place() {
  return getRuleContext<practicumGrammarParser::PlaceContext>(0);
}

practicumGrammarParser::BracesContext* practicumGrammarParser::PrimaryContext::braces() {
  return getRuleContext<practicumGrammarParser::BracesContext>(0);
}

practicumGrammarParser::CallOrIndexerContext* practicumGrammarParser::PrimaryContext::callOrIndexer() {
  return getRuleContext<practicumGrammarParser::CallOrIndexerContext>(0);
}


size_t practicumGrammarParser::PrimaryContext::getRuleIndex() const {
  return practicumGrammarParser::RulePrimary;
}

void practicumGrammarParser::PrimaryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPrimary(this);
}

void practicumGrammarParser::PrimaryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPrimary(this);
}

practicumGrammarParser::PrimaryContext* practicumGrammarParser::primary() {
  PrimaryContext *_localctx = _tracker.createInstance<PrimaryContext>(_ctx, getState());
  enterRule(_localctx, 54, practicumGrammarParser::RulePrimary);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(265);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 26, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(261);
      literal();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(262);
      place();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(263);
      braces();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(264);
      callOrIndexer();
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

//----------------- BracesContext ------------------------------------------------------------------

practicumGrammarParser::BracesContext::BracesContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::ExprContext* practicumGrammarParser::BracesContext::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}


size_t practicumGrammarParser::BracesContext::getRuleIndex() const {
  return practicumGrammarParser::RuleBraces;
}

void practicumGrammarParser::BracesContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBraces(this);
}

void practicumGrammarParser::BracesContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBraces(this);
}

practicumGrammarParser::BracesContext* practicumGrammarParser::braces() {
  BracesContext *_localctx = _tracker.createInstance<BracesContext>(_ctx, getState());
  enterRule(_localctx, 56, practicumGrammarParser::RuleBraces);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(267);
    match(practicumGrammarParser::T__0);
    setState(268);
    expr();
    setState(269);
    match(practicumGrammarParser::T__2);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- CallOrIndexerContext ------------------------------------------------------------------

practicumGrammarParser::CallOrIndexerContext::CallOrIndexerContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::CallOrIndexerContext::IDENTIFIER() {
  return getToken(practicumGrammarParser::IDENTIFIER, 0);
}

practicumGrammarParser::ExprListContext* practicumGrammarParser::CallOrIndexerContext::exprList() {
  return getRuleContext<practicumGrammarParser::ExprListContext>(0);
}


size_t practicumGrammarParser::CallOrIndexerContext::getRuleIndex() const {
  return practicumGrammarParser::RuleCallOrIndexer;
}

void practicumGrammarParser::CallOrIndexerContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCallOrIndexer(this);
}

void practicumGrammarParser::CallOrIndexerContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCallOrIndexer(this);
}

practicumGrammarParser::CallOrIndexerContext* practicumGrammarParser::callOrIndexer() {
  CallOrIndexerContext *_localctx = _tracker.createInstance<CallOrIndexerContext>(_ctx, getState());
  enterRule(_localctx, 58, practicumGrammarParser::RuleCallOrIndexer);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(271);
    match(practicumGrammarParser::IDENTIFIER);
    setState(272);
    match(practicumGrammarParser::T__0);
    setState(273);
    exprList();
    setState(274);
    match(practicumGrammarParser::T__2);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExprListContext ------------------------------------------------------------------

practicumGrammarParser::ExprListContext::ExprListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::ExprContext *> practicumGrammarParser::ExprListContext::expr() {
  return getRuleContexts<practicumGrammarParser::ExprContext>();
}

practicumGrammarParser::ExprContext* practicumGrammarParser::ExprListContext::expr(size_t i) {
  return getRuleContext<practicumGrammarParser::ExprContext>(i);
}


size_t practicumGrammarParser::ExprListContext::getRuleIndex() const {
  return practicumGrammarParser::RuleExprList;
}

void practicumGrammarParser::ExprListContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExprList(this);
}

void practicumGrammarParser::ExprListContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExprList(this);
}

practicumGrammarParser::ExprListContext* practicumGrammarParser::exprList() {
  ExprListContext *_localctx = _tracker.createInstance<ExprListContext>(_ctx, getState());
  enterRule(_localctx, 60, practicumGrammarParser::RuleExprList);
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
    setState(284);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1123701084913666) != 0)) {
      setState(276);
      expr();
      setState(281);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::T__1) {
        setState(277);
        match(practicumGrammarParser::T__1);
        setState(278);
        expr();
        setState(283);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PlaceContext ------------------------------------------------------------------

practicumGrammarParser::PlaceContext::PlaceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::PlaceContext::IDENTIFIER() {
  return getToken(practicumGrammarParser::IDENTIFIER, 0);
}


size_t practicumGrammarParser::PlaceContext::getRuleIndex() const {
  return practicumGrammarParser::RulePlace;
}

void practicumGrammarParser::PlaceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPlace(this);
}

void practicumGrammarParser::PlaceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPlace(this);
}

practicumGrammarParser::PlaceContext* practicumGrammarParser::place() {
  PlaceContext *_localctx = _tracker.createInstance<PlaceContext>(_ctx, getState());
  enterRule(_localctx, 62, practicumGrammarParser::RulePlace);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(286);
    match(practicumGrammarParser::IDENTIFIER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LiteralContext ------------------------------------------------------------------

practicumGrammarParser::LiteralContext::LiteralContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::LiteralContext::BOOL() {
  return getToken(practicumGrammarParser::BOOL, 0);
}

tree::TerminalNode* practicumGrammarParser::LiteralContext::STRING() {
  return getToken(practicumGrammarParser::STRING, 0);
}

tree::TerminalNode* practicumGrammarParser::LiteralContext::CHAR() {
  return getToken(practicumGrammarParser::CHAR, 0);
}

tree::TerminalNode* practicumGrammarParser::LiteralContext::HEX() {
  return getToken(practicumGrammarParser::HEX, 0);
}

tree::TerminalNode* practicumGrammarParser::LiteralContext::BITS() {
  return getToken(practicumGrammarParser::BITS, 0);
}

tree::TerminalNode* practicumGrammarParser::LiteralContext::DEC() {
  return getToken(practicumGrammarParser::DEC, 0);
}


size_t practicumGrammarParser::LiteralContext::getRuleIndex() const {
  return practicumGrammarParser::RuleLiteral;
}

void practicumGrammarParser::LiteralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLiteral(this);
}

void practicumGrammarParser::LiteralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLiteral(this);
}

practicumGrammarParser::LiteralContext* practicumGrammarParser::literal() {
  LiteralContext *_localctx = _tracker.createInstance<LiteralContext>(_ctx, getState());
  enterRule(_localctx, 64, practicumGrammarParser::RuleLiteral);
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
    setState(288);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 554153860399104) != 0))) {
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

void practicumGrammarParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  practicumgrammarParserInitialize();
#else
  ::antlr4::internal::call_once(practicumgrammarParserOnceFlag, practicumgrammarParserInitialize);
#endif
}
