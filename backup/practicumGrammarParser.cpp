
// Generated from ../grammars/practicumGrammar.g4 by ANTLR 4.13.2


#include "practicumGrammarListener.h"
#include "practicumGrammarVisitor.h"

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
      "identifierList", "if", "while", "do", "break", "expression", "expr", 
      "logicalOr", "logicalAnd", "equality", "comparison", "term", "factor", 
      "unary", "primary", "braces", "callOrIndexer", "exprList", "place", 
      "literal"
    },
    std::vector<std::string>{
      "", "'('", "','", "')'", "';'", "", "", "", "", "", "", "", "'+'", 
      "'-'", "'*'", "'/'", "'%'", "'='", "'<'", "'>'", "'=='", "'!='", "'&&'", 
      "'||'", "'&'", "'|'", "'^'", "'!'", "'~'", "'function'", "'end'", 
      "'dim'", "'as'", "'if'", "'then'", "'else'", "'while'", "'wend'", 
      "'do'", "'loop'", "'until'", "'break'", "'bool'", "'byte'", "'int'", 
      "'uint'", "'long'", "'ulong'", "'char'", "'string'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "IDENTIFIER", "STRING", "CHAR", "HEX", "BITS", 
      "DEC", "BOOL", "PLUS", "MINUS", "MULT", "DIV", "MOD", "ASSIGN", "LT", 
      "GT", "EQ", "NEQ", "AND", "OR", "BAND", "BOR", "BXOR", "NOT", "BNOT", 
      "FUNCTION", "END", "DIM", "AS", "IF", "THEN", "ELSE", "WHILE", "WEND", 
      "DO", "LOOP", "UNTIL", "BREAK", "BOOL_TYPE", "BYTE", "INT", "UINT", 
      "LONG", "ULONG", "CHAR_TYPE", "STRING_TYPE", "WS"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,50,281,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,2,27,7,27,2,28,7,
  	28,2,29,7,29,2,30,7,30,2,31,7,31,1,0,5,0,66,8,0,10,0,12,0,69,9,0,1,1,
  	1,1,1,1,5,1,74,8,1,10,1,12,1,77,9,1,1,1,3,1,80,8,1,1,2,1,2,3,2,84,8,2,
  	1,3,1,3,1,4,1,4,1,5,1,5,1,5,1,5,1,5,1,5,3,5,96,8,5,1,6,1,6,1,6,5,6,101,
  	8,6,10,6,12,6,104,9,6,3,6,106,8,6,1,7,1,7,1,7,3,7,111,8,7,1,8,1,8,1,9,
  	1,9,1,9,5,9,118,8,9,10,9,12,9,121,9,9,1,9,1,9,3,9,125,8,9,1,10,1,10,1,
  	10,1,10,1,10,1,10,3,10,133,8,10,1,11,1,11,1,11,1,11,1,11,1,12,1,12,1,
  	12,5,12,143,8,12,10,12,12,12,146,9,12,3,12,148,8,12,1,13,1,13,1,13,1,
  	13,5,13,154,8,13,10,13,12,13,157,9,13,1,13,1,13,5,13,161,8,13,10,13,12,
  	13,164,9,13,3,13,166,8,13,1,13,1,13,1,13,1,14,1,14,1,14,5,14,174,8,14,
  	10,14,12,14,177,9,14,1,14,1,14,1,15,1,15,5,15,183,8,15,10,15,12,15,186,
  	9,15,1,15,1,15,1,15,1,15,1,16,1,16,1,17,1,17,1,17,1,18,1,18,1,19,1,19,
  	1,19,5,19,202,8,19,10,19,12,19,205,9,19,1,20,1,20,1,20,5,20,210,8,20,
  	10,20,12,20,213,9,20,1,21,1,21,1,21,5,21,218,8,21,10,21,12,21,221,9,21,
  	1,22,1,22,1,22,5,22,226,8,22,10,22,12,22,229,9,22,1,23,1,23,1,23,5,23,
  	234,8,23,10,23,12,23,237,9,23,1,24,1,24,1,24,5,24,242,8,24,10,24,12,24,
  	245,9,24,1,25,3,25,248,8,25,1,25,1,25,1,26,1,26,1,26,1,26,3,26,256,8,
  	26,1,27,1,27,1,27,1,27,1,28,1,28,1,28,1,28,1,28,1,29,1,29,1,29,5,29,270,
  	8,29,10,29,12,29,273,9,29,3,29,275,8,29,1,30,1,30,1,31,1,31,1,31,0,0,
  	32,0,2,4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42,44,46,
  	48,50,52,54,56,58,60,62,0,8,1,0,42,49,2,0,36,36,40,40,1,0,20,21,1,0,18,
  	19,1,0,12,13,1,0,14,16,2,0,12,13,27,28,1,0,6,11,282,0,67,1,0,0,0,2,70,
  	1,0,0,0,4,83,1,0,0,0,6,85,1,0,0,0,8,87,1,0,0,0,10,89,1,0,0,0,12,105,1,
  	0,0,0,14,107,1,0,0,0,16,112,1,0,0,0,18,114,1,0,0,0,20,132,1,0,0,0,22,
  	134,1,0,0,0,24,147,1,0,0,0,26,149,1,0,0,0,28,170,1,0,0,0,30,180,1,0,0,
  	0,32,191,1,0,0,0,34,193,1,0,0,0,36,196,1,0,0,0,38,198,1,0,0,0,40,206,
  	1,0,0,0,42,214,1,0,0,0,44,222,1,0,0,0,46,230,1,0,0,0,48,238,1,0,0,0,50,
  	247,1,0,0,0,52,255,1,0,0,0,54,257,1,0,0,0,56,261,1,0,0,0,58,274,1,0,0,
  	0,60,276,1,0,0,0,62,278,1,0,0,0,64,66,3,16,8,0,65,64,1,0,0,0,66,69,1,
  	0,0,0,67,65,1,0,0,0,67,68,1,0,0,0,68,1,1,0,0,0,69,67,1,0,0,0,70,79,3,
  	4,2,0,71,75,5,1,0,0,72,74,5,2,0,0,73,72,1,0,0,0,74,77,1,0,0,0,75,73,1,
  	0,0,0,75,76,1,0,0,0,76,78,1,0,0,0,77,75,1,0,0,0,78,80,5,3,0,0,79,71,1,
  	0,0,0,79,80,1,0,0,0,80,3,1,0,0,0,81,84,3,6,3,0,82,84,3,8,4,0,83,81,1,
  	0,0,0,83,82,1,0,0,0,84,5,1,0,0,0,85,86,7,0,0,0,86,7,1,0,0,0,87,88,5,5,
  	0,0,88,9,1,0,0,0,89,90,5,5,0,0,90,91,5,1,0,0,91,92,3,12,6,0,92,95,5,3,
  	0,0,93,94,5,32,0,0,94,96,3,2,1,0,95,93,1,0,0,0,95,96,1,0,0,0,96,11,1,
  	0,0,0,97,102,3,14,7,0,98,99,5,2,0,0,99,101,3,14,7,0,100,98,1,0,0,0,101,
  	104,1,0,0,0,102,100,1,0,0,0,102,103,1,0,0,0,103,106,1,0,0,0,104,102,1,
  	0,0,0,105,97,1,0,0,0,105,106,1,0,0,0,106,13,1,0,0,0,107,110,5,5,0,0,108,
  	109,5,32,0,0,109,111,3,2,1,0,110,108,1,0,0,0,110,111,1,0,0,0,111,15,1,
  	0,0,0,112,113,3,18,9,0,113,17,1,0,0,0,114,115,5,29,0,0,115,124,3,10,5,
  	0,116,118,3,20,10,0,117,116,1,0,0,0,118,121,1,0,0,0,119,117,1,0,0,0,119,
  	120,1,0,0,0,120,122,1,0,0,0,121,119,1,0,0,0,122,123,5,30,0,0,123,125,
  	5,29,0,0,124,119,1,0,0,0,124,125,1,0,0,0,125,19,1,0,0,0,126,133,3,22,
  	11,0,127,133,3,26,13,0,128,133,3,28,14,0,129,133,3,30,15,0,130,133,3,
  	32,16,0,131,133,3,34,17,0,132,126,1,0,0,0,132,127,1,0,0,0,132,128,1,0,
  	0,0,132,129,1,0,0,0,132,130,1,0,0,0,132,131,1,0,0,0,133,21,1,0,0,0,134,
  	135,5,31,0,0,135,136,3,24,12,0,136,137,5,32,0,0,137,138,3,2,1,0,138,23,
  	1,0,0,0,139,144,5,5,0,0,140,141,5,2,0,0,141,143,5,5,0,0,142,140,1,0,0,
  	0,143,146,1,0,0,0,144,142,1,0,0,0,144,145,1,0,0,0,145,148,1,0,0,0,146,
  	144,1,0,0,0,147,139,1,0,0,0,147,148,1,0,0,0,148,25,1,0,0,0,149,150,5,
  	33,0,0,150,151,3,36,18,0,151,155,5,34,0,0,152,154,3,20,10,0,153,152,1,
  	0,0,0,154,157,1,0,0,0,155,153,1,0,0,0,155,156,1,0,0,0,156,165,1,0,0,0,
  	157,155,1,0,0,0,158,162,5,35,0,0,159,161,3,20,10,0,160,159,1,0,0,0,161,
  	164,1,0,0,0,162,160,1,0,0,0,162,163,1,0,0,0,163,166,1,0,0,0,164,162,1,
  	0,0,0,165,158,1,0,0,0,165,166,1,0,0,0,166,167,1,0,0,0,167,168,5,30,0,
  	0,168,169,5,33,0,0,169,27,1,0,0,0,170,171,5,36,0,0,171,175,3,36,18,0,
  	172,174,3,20,10,0,173,172,1,0,0,0,174,177,1,0,0,0,175,173,1,0,0,0,175,
  	176,1,0,0,0,176,178,1,0,0,0,177,175,1,0,0,0,178,179,5,37,0,0,179,29,1,
  	0,0,0,180,184,5,38,0,0,181,183,3,20,10,0,182,181,1,0,0,0,183,186,1,0,
  	0,0,184,182,1,0,0,0,184,185,1,0,0,0,185,187,1,0,0,0,186,184,1,0,0,0,187,
  	188,5,39,0,0,188,189,7,1,0,0,189,190,3,36,18,0,190,31,1,0,0,0,191,192,
  	5,41,0,0,192,33,1,0,0,0,193,194,3,36,18,0,194,195,5,4,0,0,195,35,1,0,
  	0,0,196,197,3,38,19,0,197,37,1,0,0,0,198,203,3,40,20,0,199,200,5,23,0,
  	0,200,202,3,40,20,0,201,199,1,0,0,0,202,205,1,0,0,0,203,201,1,0,0,0,203,
  	204,1,0,0,0,204,39,1,0,0,0,205,203,1,0,0,0,206,211,3,42,21,0,207,208,
  	5,22,0,0,208,210,3,42,21,0,209,207,1,0,0,0,210,213,1,0,0,0,211,209,1,
  	0,0,0,211,212,1,0,0,0,212,41,1,0,0,0,213,211,1,0,0,0,214,219,3,44,22,
  	0,215,216,7,2,0,0,216,218,3,44,22,0,217,215,1,0,0,0,218,221,1,0,0,0,219,
  	217,1,0,0,0,219,220,1,0,0,0,220,43,1,0,0,0,221,219,1,0,0,0,222,227,3,
  	46,23,0,223,224,7,3,0,0,224,226,3,46,23,0,225,223,1,0,0,0,226,229,1,0,
  	0,0,227,225,1,0,0,0,227,228,1,0,0,0,228,45,1,0,0,0,229,227,1,0,0,0,230,
  	235,3,48,24,0,231,232,7,4,0,0,232,234,3,48,24,0,233,231,1,0,0,0,234,237,
  	1,0,0,0,235,233,1,0,0,0,235,236,1,0,0,0,236,47,1,0,0,0,237,235,1,0,0,
  	0,238,243,3,50,25,0,239,240,7,5,0,0,240,242,3,50,25,0,241,239,1,0,0,0,
  	242,245,1,0,0,0,243,241,1,0,0,0,243,244,1,0,0,0,244,49,1,0,0,0,245,243,
  	1,0,0,0,246,248,7,6,0,0,247,246,1,0,0,0,247,248,1,0,0,0,248,249,1,0,0,
  	0,249,250,3,52,26,0,250,51,1,0,0,0,251,256,3,62,31,0,252,256,3,60,30,
  	0,253,256,3,54,27,0,254,256,3,56,28,0,255,251,1,0,0,0,255,252,1,0,0,0,
  	255,253,1,0,0,0,255,254,1,0,0,0,256,53,1,0,0,0,257,258,5,1,0,0,258,259,
  	3,36,18,0,259,260,5,3,0,0,260,55,1,0,0,0,261,262,5,5,0,0,262,263,5,1,
  	0,0,263,264,3,58,29,0,264,265,5,3,0,0,265,57,1,0,0,0,266,271,3,36,18,
  	0,267,268,5,2,0,0,268,270,3,36,18,0,269,267,1,0,0,0,270,273,1,0,0,0,271,
  	269,1,0,0,0,271,272,1,0,0,0,272,275,1,0,0,0,273,271,1,0,0,0,274,266,1,
  	0,0,0,274,275,1,0,0,0,275,59,1,0,0,0,276,277,5,5,0,0,277,61,1,0,0,0,278,
  	279,7,7,0,0,279,63,1,0,0,0,28,67,75,79,83,95,102,105,110,119,124,132,
  	144,147,155,162,165,175,184,203,211,219,227,235,243,247,255,271,274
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


std::any practicumGrammarParser::SourceContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitSource(this);
  else
    return visitor->visitChildren(this);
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
    setState(67);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::FUNCTION) {
      setState(64);
      sourceItem();
      setState(69);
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


std::any practicumGrammarParser::TypeRefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitTypeRef(this);
  else
    return visitor->visitChildren(this);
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
    setState(70);
    baseType();
    setState(79);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 2, _ctx)) {
    case 1: {
      setState(71);
      match(practicumGrammarParser::T__0);
      setState(75);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::T__1) {
        setState(72);
        match(practicumGrammarParser::T__1);
        setState(77);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(78);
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


std::any practicumGrammarParser::BaseTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitBaseType(this);
  else
    return visitor->visitChildren(this);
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
    setState(83);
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
        setState(81);
        builtin();
        break;
      }

      case practicumGrammarParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 2);
        setState(82);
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


std::any practicumGrammarParser::BuiltinContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitBuiltin(this);
  else
    return visitor->visitChildren(this);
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
    setState(85);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1121501860331520) != 0))) {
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


std::any practicumGrammarParser::CustomContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitCustom(this);
  else
    return visitor->visitChildren(this);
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
    setState(87);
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


std::any practicumGrammarParser::FuncSignatureContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitFuncSignature(this);
  else
    return visitor->visitChildren(this);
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
    setState(89);
    match(practicumGrammarParser::IDENTIFIER);
    setState(90);
    match(practicumGrammarParser::T__0);
    setState(91);
    argDefList();
    setState(92);
    match(practicumGrammarParser::T__2);
    setState(95);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::AS) {
      setState(93);
      match(practicumGrammarParser::AS);
      setState(94);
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


std::any practicumGrammarParser::ArgDefListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitArgDefList(this);
  else
    return visitor->visitChildren(this);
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
    setState(105);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::IDENTIFIER) {
      setState(97);
      argDef();
      setState(102);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::T__1) {
        setState(98);
        match(practicumGrammarParser::T__1);
        setState(99);
        argDef();
        setState(104);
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


std::any practicumGrammarParser::ArgDefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitArgDef(this);
  else
    return visitor->visitChildren(this);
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
    setState(107);
    match(practicumGrammarParser::IDENTIFIER);
    setState(110);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::AS) {
      setState(108);
      match(practicumGrammarParser::AS);
      setState(109);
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


std::any practicumGrammarParser::SourceItemContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitSourceItem(this);
  else
    return visitor->visitChildren(this);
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
    enterOuterAlt(_localctx, 1);
    setState(112);
    funcDef();
   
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


std::any practicumGrammarParser::FuncDefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitFuncDef(this);
  else
    return visitor->visitChildren(this);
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
    setState(114);
    match(practicumGrammarParser::FUNCTION);
    setState(115);
    funcSignature();
    setState(124);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 2554834468834) != 0)) {
      setState(119);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 2553760727010) != 0)) {
        setState(116);
        statement();
        setState(121);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(122);
      match(practicumGrammarParser::END);
      setState(123);
      match(practicumGrammarParser::FUNCTION);
    }
   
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

practicumGrammarParser::IfContext* practicumGrammarParser::StatementContext::if_() {
  return getRuleContext<practicumGrammarParser::IfContext>(0);
}

practicumGrammarParser::WhileContext* practicumGrammarParser::StatementContext::while_() {
  return getRuleContext<practicumGrammarParser::WhileContext>(0);
}

practicumGrammarParser::DoContext* practicumGrammarParser::StatementContext::do_() {
  return getRuleContext<practicumGrammarParser::DoContext>(0);
}

practicumGrammarParser::BreakContext* practicumGrammarParser::StatementContext::break_() {
  return getRuleContext<practicumGrammarParser::BreakContext>(0);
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


std::any practicumGrammarParser::StatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitStatement(this);
  else
    return visitor->visitChildren(this);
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
    setState(132);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case practicumGrammarParser::DIM: {
        enterOuterAlt(_localctx, 1);
        setState(126);
        var();
        break;
      }

      case practicumGrammarParser::IF: {
        enterOuterAlt(_localctx, 2);
        setState(127);
        if_();
        break;
      }

      case practicumGrammarParser::WHILE: {
        enterOuterAlt(_localctx, 3);
        setState(128);
        while_();
        break;
      }

      case practicumGrammarParser::DO: {
        enterOuterAlt(_localctx, 4);
        setState(129);
        do_();
        break;
      }

      case practicumGrammarParser::BREAK: {
        enterOuterAlt(_localctx, 5);
        setState(130);
        break_();
        break;
      }

      case practicumGrammarParser::T__0:
      case practicumGrammarParser::IDENTIFIER:
      case practicumGrammarParser::STRING:
      case practicumGrammarParser::CHAR:
      case practicumGrammarParser::HEX:
      case practicumGrammarParser::BITS:
      case practicumGrammarParser::DEC:
      case practicumGrammarParser::BOOL:
      case practicumGrammarParser::PLUS:
      case practicumGrammarParser::MINUS:
      case practicumGrammarParser::NOT:
      case practicumGrammarParser::BNOT: {
        enterOuterAlt(_localctx, 6);
        setState(131);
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


std::any practicumGrammarParser::VarContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitVar(this);
  else
    return visitor->visitChildren(this);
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
    setState(134);
    match(practicumGrammarParser::DIM);
    setState(135);
    identifierList();
    setState(136);
    match(practicumGrammarParser::AS);
    setState(137);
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


std::any practicumGrammarParser::IdentifierListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitIdentifierList(this);
  else
    return visitor->visitChildren(this);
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
    setState(147);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::IDENTIFIER) {
      setState(139);
      match(practicumGrammarParser::IDENTIFIER);
      setState(144);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::T__1) {
        setState(140);
        match(practicumGrammarParser::T__1);
        setState(141);
        match(practicumGrammarParser::IDENTIFIER);
        setState(146);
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

//----------------- IfContext ------------------------------------------------------------------

practicumGrammarParser::IfContext::IfContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> practicumGrammarParser::IfContext::IF() {
  return getTokens(practicumGrammarParser::IF);
}

tree::TerminalNode* practicumGrammarParser::IfContext::IF(size_t i) {
  return getToken(practicumGrammarParser::IF, i);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::IfContext::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::IfContext::THEN() {
  return getToken(practicumGrammarParser::THEN, 0);
}

tree::TerminalNode* practicumGrammarParser::IfContext::END() {
  return getToken(practicumGrammarParser::END, 0);
}

std::vector<practicumGrammarParser::StatementContext *> practicumGrammarParser::IfContext::statement() {
  return getRuleContexts<practicumGrammarParser::StatementContext>();
}

practicumGrammarParser::StatementContext* practicumGrammarParser::IfContext::statement(size_t i) {
  return getRuleContext<practicumGrammarParser::StatementContext>(i);
}

tree::TerminalNode* practicumGrammarParser::IfContext::ELSE() {
  return getToken(practicumGrammarParser::ELSE, 0);
}


size_t practicumGrammarParser::IfContext::getRuleIndex() const {
  return practicumGrammarParser::RuleIf;
}

void practicumGrammarParser::IfContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIf(this);
}

void practicumGrammarParser::IfContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIf(this);
}


std::any practicumGrammarParser::IfContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitIf(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::IfContext* practicumGrammarParser::if_() {
  IfContext *_localctx = _tracker.createInstance<IfContext>(_ctx, getState());
  enterRule(_localctx, 26, practicumGrammarParser::RuleIf);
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
    setState(149);
    match(practicumGrammarParser::IF);
    setState(150);
    expr();
    setState(151);
    match(practicumGrammarParser::THEN);
    setState(155);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 2553760727010) != 0)) {
      setState(152);
      statement();
      setState(157);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(165);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::ELSE) {
      setState(158);
      match(practicumGrammarParser::ELSE);
      setState(162);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 2553760727010) != 0)) {
        setState(159);
        statement();
        setState(164);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(167);
    match(practicumGrammarParser::END);
    setState(168);
    match(practicumGrammarParser::IF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WhileContext ------------------------------------------------------------------

practicumGrammarParser::WhileContext::WhileContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::WhileContext::WHILE() {
  return getToken(practicumGrammarParser::WHILE, 0);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::WhileContext::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::WhileContext::WEND() {
  return getToken(practicumGrammarParser::WEND, 0);
}

std::vector<practicumGrammarParser::StatementContext *> practicumGrammarParser::WhileContext::statement() {
  return getRuleContexts<practicumGrammarParser::StatementContext>();
}

practicumGrammarParser::StatementContext* practicumGrammarParser::WhileContext::statement(size_t i) {
  return getRuleContext<practicumGrammarParser::StatementContext>(i);
}


size_t practicumGrammarParser::WhileContext::getRuleIndex() const {
  return practicumGrammarParser::RuleWhile;
}

void practicumGrammarParser::WhileContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWhile(this);
}

void practicumGrammarParser::WhileContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWhile(this);
}


std::any practicumGrammarParser::WhileContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitWhile(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::WhileContext* practicumGrammarParser::while_() {
  WhileContext *_localctx = _tracker.createInstance<WhileContext>(_ctx, getState());
  enterRule(_localctx, 28, practicumGrammarParser::RuleWhile);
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
    setState(170);
    match(practicumGrammarParser::WHILE);
    setState(171);
    expr();
    setState(175);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 2553760727010) != 0)) {
      setState(172);
      statement();
      setState(177);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(178);
    match(practicumGrammarParser::WEND);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DoContext ------------------------------------------------------------------

practicumGrammarParser::DoContext::DoContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::DoContext::DO() {
  return getToken(practicumGrammarParser::DO, 0);
}

tree::TerminalNode* practicumGrammarParser::DoContext::LOOP() {
  return getToken(practicumGrammarParser::LOOP, 0);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::DoContext::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::DoContext::WHILE() {
  return getToken(practicumGrammarParser::WHILE, 0);
}

tree::TerminalNode* practicumGrammarParser::DoContext::UNTIL() {
  return getToken(practicumGrammarParser::UNTIL, 0);
}

std::vector<practicumGrammarParser::StatementContext *> practicumGrammarParser::DoContext::statement() {
  return getRuleContexts<practicumGrammarParser::StatementContext>();
}

practicumGrammarParser::StatementContext* practicumGrammarParser::DoContext::statement(size_t i) {
  return getRuleContext<practicumGrammarParser::StatementContext>(i);
}


size_t practicumGrammarParser::DoContext::getRuleIndex() const {
  return practicumGrammarParser::RuleDo;
}

void practicumGrammarParser::DoContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDo(this);
}

void practicumGrammarParser::DoContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDo(this);
}


std::any practicumGrammarParser::DoContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitDo(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::DoContext* practicumGrammarParser::do_() {
  DoContext *_localctx = _tracker.createInstance<DoContext>(_ctx, getState());
  enterRule(_localctx, 30, practicumGrammarParser::RuleDo);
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
    setState(180);
    match(practicumGrammarParser::DO);
    setState(184);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 2553760727010) != 0)) {
      setState(181);
      statement();
      setState(186);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(187);
    match(practicumGrammarParser::LOOP);
    setState(188);
    _la = _input->LA(1);
    if (!(_la == practicumGrammarParser::WHILE

    || _la == practicumGrammarParser::UNTIL)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(189);
    expr();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BreakContext ------------------------------------------------------------------

practicumGrammarParser::BreakContext::BreakContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::BreakContext::BREAK() {
  return getToken(practicumGrammarParser::BREAK, 0);
}


size_t practicumGrammarParser::BreakContext::getRuleIndex() const {
  return practicumGrammarParser::RuleBreak;
}

void practicumGrammarParser::BreakContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBreak(this);
}

void practicumGrammarParser::BreakContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<practicumGrammarListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBreak(this);
}


std::any practicumGrammarParser::BreakContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitBreak(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::BreakContext* practicumGrammarParser::break_() {
  BreakContext *_localctx = _tracker.createInstance<BreakContext>(_ctx, getState());
  enterRule(_localctx, 32, practicumGrammarParser::RuleBreak);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(191);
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


std::any practicumGrammarParser::ExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitExpression(this);
  else
    return visitor->visitChildren(this);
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
    setState(193);
    expr();
    setState(194);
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

practicumGrammarParser::LogicalOrContext* practicumGrammarParser::ExprContext::logicalOr() {
  return getRuleContext<practicumGrammarParser::LogicalOrContext>(0);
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


std::any practicumGrammarParser::ExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitExpr(this);
  else
    return visitor->visitChildren(this);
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
    setState(196);
    logicalOr();
   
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


std::any practicumGrammarParser::LogicalOrContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitLogicalOr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::LogicalOrContext* practicumGrammarParser::logicalOr() {
  LogicalOrContext *_localctx = _tracker.createInstance<LogicalOrContext>(_ctx, getState());
  enterRule(_localctx, 38, practicumGrammarParser::RuleLogicalOr);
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
    setState(198);
    logicalAnd();
    setState(203);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::OR) {
      setState(199);
      match(practicumGrammarParser::OR);
      setState(200);
      logicalAnd();
      setState(205);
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


std::any practicumGrammarParser::LogicalAndContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitLogicalAnd(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::LogicalAndContext* practicumGrammarParser::logicalAnd() {
  LogicalAndContext *_localctx = _tracker.createInstance<LogicalAndContext>(_ctx, getState());
  enterRule(_localctx, 40, practicumGrammarParser::RuleLogicalAnd);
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
    setState(206);
    equality();
    setState(211);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::AND) {
      setState(207);
      match(practicumGrammarParser::AND);
      setState(208);
      equality();
      setState(213);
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


std::any practicumGrammarParser::EqualityContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitEquality(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::EqualityContext* practicumGrammarParser::equality() {
  EqualityContext *_localctx = _tracker.createInstance<EqualityContext>(_ctx, getState());
  enterRule(_localctx, 42, practicumGrammarParser::RuleEquality);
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
    setState(214);
    comparison();
    setState(219);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::EQ

    || _la == practicumGrammarParser::NEQ) {
      setState(215);
      _la = _input->LA(1);
      if (!(_la == practicumGrammarParser::EQ

      || _la == practicumGrammarParser::NEQ)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(216);
      comparison();
      setState(221);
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


std::any practicumGrammarParser::ComparisonContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitComparison(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::ComparisonContext* practicumGrammarParser::comparison() {
  ComparisonContext *_localctx = _tracker.createInstance<ComparisonContext>(_ctx, getState());
  enterRule(_localctx, 44, practicumGrammarParser::RuleComparison);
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
    setState(222);
    term();
    setState(227);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::LT

    || _la == practicumGrammarParser::GT) {
      setState(223);
      _la = _input->LA(1);
      if (!(_la == practicumGrammarParser::LT

      || _la == practicumGrammarParser::GT)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(224);
      term();
      setState(229);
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


std::any practicumGrammarParser::TermContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitTerm(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::TermContext* practicumGrammarParser::term() {
  TermContext *_localctx = _tracker.createInstance<TermContext>(_ctx, getState());
  enterRule(_localctx, 46, practicumGrammarParser::RuleTerm);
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
    setState(230);
    factor();
    setState(235);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 22, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(231);
        _la = _input->LA(1);
        if (!(_la == practicumGrammarParser::PLUS

        || _la == practicumGrammarParser::MINUS)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(232);
        factor(); 
      }
      setState(237);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 22, _ctx);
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


std::any practicumGrammarParser::FactorContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitFactor(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::FactorContext* practicumGrammarParser::factor() {
  FactorContext *_localctx = _tracker.createInstance<FactorContext>(_ctx, getState());
  enterRule(_localctx, 48, practicumGrammarParser::RuleFactor);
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
    setState(238);
    unary();
    setState(243);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 114688) != 0)) {
      setState(239);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 114688) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(240);
      unary();
      setState(245);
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


std::any practicumGrammarParser::UnaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitUnary(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::UnaryContext* practicumGrammarParser::unary() {
  UnaryContext *_localctx = _tracker.createInstance<UnaryContext>(_ctx, getState());
  enterRule(_localctx, 50, practicumGrammarParser::RuleUnary);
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
    setState(247);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 402665472) != 0)) {
      setState(246);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 402665472) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
    }
    setState(249);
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


std::any practicumGrammarParser::PrimaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitPrimary(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::PrimaryContext* practicumGrammarParser::primary() {
  PrimaryContext *_localctx = _tracker.createInstance<PrimaryContext>(_ctx, getState());
  enterRule(_localctx, 52, practicumGrammarParser::RulePrimary);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(255);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 25, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(251);
      literal();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(252);
      place();
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(253);
      braces();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(254);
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


std::any practicumGrammarParser::BracesContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitBraces(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::BracesContext* practicumGrammarParser::braces() {
  BracesContext *_localctx = _tracker.createInstance<BracesContext>(_ctx, getState());
  enterRule(_localctx, 54, practicumGrammarParser::RuleBraces);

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
    match(practicumGrammarParser::T__0);
    setState(258);
    expr();
    setState(259);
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


std::any practicumGrammarParser::CallOrIndexerContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitCallOrIndexer(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::CallOrIndexerContext* practicumGrammarParser::callOrIndexer() {
  CallOrIndexerContext *_localctx = _tracker.createInstance<CallOrIndexerContext>(_ctx, getState());
  enterRule(_localctx, 56, practicumGrammarParser::RuleCallOrIndexer);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(261);
    match(practicumGrammarParser::IDENTIFIER);
    setState(262);
    match(practicumGrammarParser::T__0);
    setState(263);
    exprList();
    setState(264);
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


std::any practicumGrammarParser::ExprListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitExprList(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::ExprListContext* practicumGrammarParser::exprList() {
  ExprListContext *_localctx = _tracker.createInstance<ExprListContext>(_ctx, getState());
  enterRule(_localctx, 58, practicumGrammarParser::RuleExprList);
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
    setState(274);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 402669538) != 0)) {
      setState(266);
      expr();
      setState(271);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::T__1) {
        setState(267);
        match(practicumGrammarParser::T__1);
        setState(268);
        expr();
        setState(273);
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


std::any practicumGrammarParser::PlaceContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitPlace(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::PlaceContext* practicumGrammarParser::place() {
  PlaceContext *_localctx = _tracker.createInstance<PlaceContext>(_ctx, getState());
  enterRule(_localctx, 60, practicumGrammarParser::RulePlace);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(276);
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


std::any practicumGrammarParser::LiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitLiteral(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::LiteralContext* practicumGrammarParser::literal() {
  LiteralContext *_localctx = _tracker.createInstance<LiteralContext>(_ctx, getState());
  enterRule(_localctx, 62, practicumGrammarParser::RuleLiteral);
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
    setState(278);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 4032) != 0))) {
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
