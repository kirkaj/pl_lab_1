
// Generated from practicumGrammar.g4 by ANTLR 4.13.2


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
      "source", "argDefList", "identifierList", "exprList", "typeRef", "funcSignature", 
      "argDef", "sourceItem", "funcDef", "statement", "expr", "assignmentExpr", 
      "logicOrExpr", "logicAndExpr", "equalityExpr", "relationalExpr", "additiveExpr", 
      "multiplicativeExpr", "unaryExpr", "postfixExpr", "primaryExpr", "literal"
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
  	4,1,43,258,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,1,0,5,0,46,8,0,10,0,12,0,49,9,0,1,1,1,1,1,1,5,1,54,8,1,10,1,12,1,57,
  	9,1,3,1,59,8,1,1,2,1,2,1,2,5,2,64,8,2,10,2,12,2,67,9,2,3,2,69,8,2,1,3,
  	1,3,1,3,5,3,74,8,3,10,3,12,3,77,9,3,1,4,1,4,1,4,3,4,82,8,4,1,4,1,4,1,
  	4,5,4,87,8,4,10,4,12,4,90,9,4,1,4,5,4,93,8,4,10,4,12,4,96,9,4,1,5,1,5,
  	1,5,1,5,1,5,1,5,3,5,104,8,5,1,6,1,6,1,6,3,6,109,8,6,1,7,1,7,1,8,1,8,1,
  	8,5,8,116,8,8,10,8,12,8,119,9,8,1,8,1,8,3,8,123,8,8,1,9,1,9,1,9,1,9,1,
  	9,1,9,1,9,1,9,1,9,5,9,134,8,9,10,9,12,9,137,9,9,1,9,1,9,5,9,141,8,9,10,
  	9,12,9,144,9,9,3,9,146,8,9,1,9,1,9,1,9,1,9,1,9,1,9,5,9,154,8,9,10,9,12,
  	9,157,9,9,1,9,1,9,1,9,1,9,5,9,163,8,9,10,9,12,9,166,9,9,1,9,1,9,1,9,1,
  	9,1,9,1,9,1,9,3,9,175,8,9,1,10,1,10,1,11,1,11,1,11,3,11,182,8,11,1,12,
  	1,12,1,12,5,12,187,8,12,10,12,12,12,190,9,12,1,13,1,13,1,13,5,13,195,
  	8,13,10,13,12,13,198,9,13,1,14,1,14,1,14,5,14,203,8,14,10,14,12,14,206,
  	9,14,1,15,1,15,1,15,5,15,211,8,15,10,15,12,15,214,9,15,1,16,1,16,1,16,
  	5,16,219,8,16,10,16,12,16,222,9,16,1,17,1,17,1,17,5,17,227,8,17,10,17,
  	12,17,230,9,17,1,18,1,18,1,18,3,18,235,8,18,1,19,1,19,1,19,3,19,240,8,
  	19,1,19,5,19,243,8,19,10,19,12,19,246,9,19,1,20,1,20,1,20,1,20,1,20,1,
  	20,3,20,254,8,20,1,21,1,21,1,21,0,1,8,22,0,2,4,6,8,10,12,14,16,18,20,
  	22,24,26,28,30,32,34,36,38,40,42,0,7,2,0,7,7,10,10,1,0,23,24,1,0,25,28,
  	1,0,16,17,1,0,18,20,2,0,16,17,32,32,1,0,37,42,270,0,47,1,0,0,0,2,58,1,
  	0,0,0,4,68,1,0,0,0,6,70,1,0,0,0,8,81,1,0,0,0,10,97,1,0,0,0,12,105,1,0,
  	0,0,14,110,1,0,0,0,16,112,1,0,0,0,18,174,1,0,0,0,20,176,1,0,0,0,22,178,
  	1,0,0,0,24,183,1,0,0,0,26,191,1,0,0,0,28,199,1,0,0,0,30,207,1,0,0,0,32,
  	215,1,0,0,0,34,223,1,0,0,0,36,234,1,0,0,0,38,236,1,0,0,0,40,253,1,0,0,
  	0,42,255,1,0,0,0,44,46,3,14,7,0,45,44,1,0,0,0,46,49,1,0,0,0,47,45,1,0,
  	0,0,47,48,1,0,0,0,48,1,1,0,0,0,49,47,1,0,0,0,50,55,3,12,6,0,51,52,5,35,
  	0,0,52,54,3,12,6,0,53,51,1,0,0,0,54,57,1,0,0,0,55,53,1,0,0,0,55,56,1,
  	0,0,0,56,59,1,0,0,0,57,55,1,0,0,0,58,50,1,0,0,0,58,59,1,0,0,0,59,3,1,
  	0,0,0,60,65,5,43,0,0,61,62,5,35,0,0,62,64,5,43,0,0,63,61,1,0,0,0,64,67,
  	1,0,0,0,65,63,1,0,0,0,65,66,1,0,0,0,66,69,1,0,0,0,67,65,1,0,0,0,68,60,
  	1,0,0,0,68,69,1,0,0,0,69,5,1,0,0,0,70,75,3,20,10,0,71,72,5,35,0,0,72,
  	74,3,20,10,0,73,71,1,0,0,0,74,77,1,0,0,0,75,73,1,0,0,0,75,76,1,0,0,0,
  	76,7,1,0,0,0,77,75,1,0,0,0,78,79,6,4,-1,0,79,82,5,15,0,0,80,82,5,43,0,
  	0,81,78,1,0,0,0,81,80,1,0,0,0,82,94,1,0,0,0,83,84,10,1,0,0,84,88,5,33,
  	0,0,85,87,5,35,0,0,86,85,1,0,0,0,87,90,1,0,0,0,88,86,1,0,0,0,88,89,1,
  	0,0,0,89,91,1,0,0,0,90,88,1,0,0,0,91,93,5,34,0,0,92,83,1,0,0,0,93,96,
  	1,0,0,0,94,92,1,0,0,0,94,95,1,0,0,0,95,9,1,0,0,0,96,94,1,0,0,0,97,98,
  	5,43,0,0,98,99,5,33,0,0,99,100,3,2,1,0,100,103,5,34,0,0,101,102,5,14,
  	0,0,102,104,3,8,4,0,103,101,1,0,0,0,103,104,1,0,0,0,104,11,1,0,0,0,105,
  	108,5,43,0,0,106,107,5,14,0,0,107,109,3,8,4,0,108,106,1,0,0,0,108,109,
  	1,0,0,0,109,13,1,0,0,0,110,111,3,16,8,0,111,15,1,0,0,0,112,113,5,12,0,
  	0,113,122,3,10,5,0,114,116,3,18,9,0,115,114,1,0,0,0,116,119,1,0,0,0,117,
  	115,1,0,0,0,117,118,1,0,0,0,118,120,1,0,0,0,119,117,1,0,0,0,120,121,5,
  	6,0,0,121,123,5,12,0,0,122,117,1,0,0,0,122,123,1,0,0,0,123,17,1,0,0,0,
  	124,125,5,13,0,0,125,126,3,4,2,0,126,127,5,14,0,0,127,128,3,8,4,0,128,
  	175,1,0,0,0,129,130,5,2,0,0,130,131,3,20,10,0,131,135,5,3,0,0,132,134,
  	3,18,9,0,133,132,1,0,0,0,134,137,1,0,0,0,135,133,1,0,0,0,135,136,1,0,
  	0,0,136,145,1,0,0,0,137,135,1,0,0,0,138,142,5,4,0,0,139,141,3,18,9,0,
  	140,139,1,0,0,0,141,144,1,0,0,0,142,140,1,0,0,0,142,143,1,0,0,0,143,146,
  	1,0,0,0,144,142,1,0,0,0,145,138,1,0,0,0,145,146,1,0,0,0,146,147,1,0,0,
  	0,147,148,5,6,0,0,148,149,5,2,0,0,149,175,1,0,0,0,150,151,5,7,0,0,151,
  	155,3,20,10,0,152,154,3,18,9,0,153,152,1,0,0,0,154,157,1,0,0,0,155,153,
  	1,0,0,0,155,156,1,0,0,0,156,158,1,0,0,0,157,155,1,0,0,0,158,159,5,5,0,
  	0,159,175,1,0,0,0,160,164,5,8,0,0,161,163,3,18,9,0,162,161,1,0,0,0,163,
  	166,1,0,0,0,164,162,1,0,0,0,164,165,1,0,0,0,165,167,1,0,0,0,166,164,1,
  	0,0,0,167,168,5,9,0,0,168,169,7,0,0,0,169,175,3,20,10,0,170,175,5,11,
  	0,0,171,172,3,20,10,0,172,173,5,36,0,0,173,175,1,0,0,0,174,124,1,0,0,
  	0,174,129,1,0,0,0,174,150,1,0,0,0,174,160,1,0,0,0,174,170,1,0,0,0,174,
  	171,1,0,0,0,175,19,1,0,0,0,176,177,3,22,11,0,177,21,1,0,0,0,178,181,3,
  	24,12,0,179,180,5,29,0,0,180,182,3,22,11,0,181,179,1,0,0,0,181,182,1,
  	0,0,0,182,23,1,0,0,0,183,188,3,26,13,0,184,185,5,30,0,0,185,187,3,26,
  	13,0,186,184,1,0,0,0,187,190,1,0,0,0,188,186,1,0,0,0,188,189,1,0,0,0,
  	189,25,1,0,0,0,190,188,1,0,0,0,191,196,3,28,14,0,192,193,5,31,0,0,193,
  	195,3,28,14,0,194,192,1,0,0,0,195,198,1,0,0,0,196,194,1,0,0,0,196,197,
  	1,0,0,0,197,27,1,0,0,0,198,196,1,0,0,0,199,204,3,30,15,0,200,201,7,1,
  	0,0,201,203,3,30,15,0,202,200,1,0,0,0,203,206,1,0,0,0,204,202,1,0,0,0,
  	204,205,1,0,0,0,205,29,1,0,0,0,206,204,1,0,0,0,207,212,3,32,16,0,208,
  	209,7,2,0,0,209,211,3,32,16,0,210,208,1,0,0,0,211,214,1,0,0,0,212,210,
  	1,0,0,0,212,213,1,0,0,0,213,31,1,0,0,0,214,212,1,0,0,0,215,220,3,34,17,
  	0,216,217,7,3,0,0,217,219,3,34,17,0,218,216,1,0,0,0,219,222,1,0,0,0,220,
  	218,1,0,0,0,220,221,1,0,0,0,221,33,1,0,0,0,222,220,1,0,0,0,223,228,3,
  	36,18,0,224,225,7,4,0,0,225,227,3,36,18,0,226,224,1,0,0,0,227,230,1,0,
  	0,0,228,226,1,0,0,0,228,229,1,0,0,0,229,35,1,0,0,0,230,228,1,0,0,0,231,
  	232,7,5,0,0,232,235,3,36,18,0,233,235,3,38,19,0,234,231,1,0,0,0,234,233,
  	1,0,0,0,235,37,1,0,0,0,236,244,3,40,20,0,237,239,5,33,0,0,238,240,3,6,
  	3,0,239,238,1,0,0,0,239,240,1,0,0,0,240,241,1,0,0,0,241,243,5,34,0,0,
  	242,237,1,0,0,0,243,246,1,0,0,0,244,242,1,0,0,0,244,245,1,0,0,0,245,39,
  	1,0,0,0,246,244,1,0,0,0,247,254,5,43,0,0,248,254,3,42,21,0,249,250,5,
  	33,0,0,250,251,3,20,10,0,251,252,5,34,0,0,252,254,1,0,0,0,253,247,1,0,
  	0,0,253,248,1,0,0,0,253,249,1,0,0,0,254,41,1,0,0,0,255,256,7,6,0,0,256,
  	43,1,0,0,0,30,47,55,58,65,68,75,81,88,94,103,108,117,122,135,142,145,
  	155,164,174,181,188,196,204,212,220,228,234,239,244,253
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
    setState(47);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::FUNCTION) {
      setState(44);
      sourceItem();
      setState(49);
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

std::vector<tree::TerminalNode *> practicumGrammarParser::ArgDefListContext::COMMA() {
  return getTokens(practicumGrammarParser::COMMA);
}

tree::TerminalNode* practicumGrammarParser::ArgDefListContext::COMMA(size_t i) {
  return getToken(practicumGrammarParser::COMMA, i);
}


size_t practicumGrammarParser::ArgDefListContext::getRuleIndex() const {
  return practicumGrammarParser::RuleArgDefList;
}


std::any practicumGrammarParser::ArgDefListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitArgDefList(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::ArgDefListContext* practicumGrammarParser::argDefList() {
  ArgDefListContext *_localctx = _tracker.createInstance<ArgDefListContext>(_ctx, getState());
  enterRule(_localctx, 2, practicumGrammarParser::RuleArgDefList);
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
    setState(58);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::IDENTIFIER) {
      setState(50);
      argDef();
      setState(55);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::COMMA) {
        setState(51);
        match(practicumGrammarParser::COMMA);
        setState(52);
        argDef();
        setState(57);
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

std::vector<tree::TerminalNode *> practicumGrammarParser::IdentifierListContext::COMMA() {
  return getTokens(practicumGrammarParser::COMMA);
}

tree::TerminalNode* practicumGrammarParser::IdentifierListContext::COMMA(size_t i) {
  return getToken(practicumGrammarParser::COMMA, i);
}


size_t practicumGrammarParser::IdentifierListContext::getRuleIndex() const {
  return practicumGrammarParser::RuleIdentifierList;
}


std::any practicumGrammarParser::IdentifierListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitIdentifierList(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::IdentifierListContext* practicumGrammarParser::identifierList() {
  IdentifierListContext *_localctx = _tracker.createInstance<IdentifierListContext>(_ctx, getState());
  enterRule(_localctx, 4, practicumGrammarParser::RuleIdentifierList);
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
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::IDENTIFIER) {
      setState(60);
      match(practicumGrammarParser::IDENTIFIER);
      setState(65);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == practicumGrammarParser::COMMA) {
        setState(61);
        match(practicumGrammarParser::COMMA);
        setState(62);
        match(practicumGrammarParser::IDENTIFIER);
        setState(67);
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

std::vector<tree::TerminalNode *> practicumGrammarParser::ExprListContext::COMMA() {
  return getTokens(practicumGrammarParser::COMMA);
}

tree::TerminalNode* practicumGrammarParser::ExprListContext::COMMA(size_t i) {
  return getToken(practicumGrammarParser::COMMA, i);
}


size_t practicumGrammarParser::ExprListContext::getRuleIndex() const {
  return practicumGrammarParser::RuleExprList;
}


std::any practicumGrammarParser::ExprListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitExprList(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::ExprListContext* practicumGrammarParser::exprList() {
  ExprListContext *_localctx = _tracker.createInstance<ExprListContext>(_ctx, getState());
  enterRule(_localctx, 6, practicumGrammarParser::RuleExprList);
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
    expr();
    setState(75);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::COMMA) {
      setState(71);
      match(practicumGrammarParser::COMMA);
      setState(72);
      expr();
      setState(77);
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


size_t practicumGrammarParser::TypeRefContext::getRuleIndex() const {
  return practicumGrammarParser::RuleTypeRef;
}

void practicumGrammarParser::TypeRefContext::copyFrom(TypeRefContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ArrayContext ------------------------------------------------------------------

practicumGrammarParser::TypeRefContext* practicumGrammarParser::ArrayContext::typeRef() {
  return getRuleContext<practicumGrammarParser::TypeRefContext>(0);
}

tree::TerminalNode* practicumGrammarParser::ArrayContext::L_PAREN() {
  return getToken(practicumGrammarParser::L_PAREN, 0);
}

tree::TerminalNode* practicumGrammarParser::ArrayContext::R_PAREN() {
  return getToken(practicumGrammarParser::R_PAREN, 0);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::ArrayContext::COMMA() {
  return getTokens(practicumGrammarParser::COMMA);
}

tree::TerminalNode* practicumGrammarParser::ArrayContext::COMMA(size_t i) {
  return getToken(practicumGrammarParser::COMMA, i);
}

practicumGrammarParser::ArrayContext::ArrayContext(TypeRefContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::ArrayContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitArray(this);
  else
    return visitor->visitChildren(this);
}
//----------------- CustomContext ------------------------------------------------------------------

tree::TerminalNode* practicumGrammarParser::CustomContext::IDENTIFIER() {
  return getToken(practicumGrammarParser::IDENTIFIER, 0);
}

practicumGrammarParser::CustomContext::CustomContext(TypeRefContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::CustomContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitCustom(this);
  else
    return visitor->visitChildren(this);
}
//----------------- BuiltInContext ------------------------------------------------------------------

tree::TerminalNode* practicumGrammarParser::BuiltInContext::TYPE() {
  return getToken(practicumGrammarParser::TYPE, 0);
}

practicumGrammarParser::BuiltInContext::BuiltInContext(TypeRefContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::BuiltInContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitBuiltIn(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::TypeRefContext* practicumGrammarParser::typeRef() {
   return typeRef(0);
}

practicumGrammarParser::TypeRefContext* practicumGrammarParser::typeRef(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  practicumGrammarParser::TypeRefContext *_localctx = _tracker.createInstance<TypeRefContext>(_ctx, parentState);
  practicumGrammarParser::TypeRefContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 8;
  enterRecursionRule(_localctx, 8, practicumGrammarParser::RuleTypeRef, precedence);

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
    setState(81);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case practicumGrammarParser::TYPE: {
        _localctx = _tracker.createInstance<BuiltInContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;

        setState(79);
        match(practicumGrammarParser::TYPE);
        break;
      }

      case practicumGrammarParser::IDENTIFIER: {
        _localctx = _tracker.createInstance<CustomContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;
        setState(80);
        match(practicumGrammarParser::IDENTIFIER);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    _ctx->stop = _input->LT(-1);
    setState(94);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<ArrayContext>(_tracker.createInstance<TypeRefContext>(parentContext, parentState));
        _localctx = newContext;
        pushNewRecursionContext(newContext, startState, RuleTypeRef);
        setState(83);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(84);
        match(practicumGrammarParser::L_PAREN);
        setState(88);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == practicumGrammarParser::COMMA) {
          setState(85);
          match(practicumGrammarParser::COMMA);
          setState(90);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(91);
        match(practicumGrammarParser::R_PAREN); 
      }
      setState(96);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx);
    }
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

tree::TerminalNode* practicumGrammarParser::FuncSignatureContext::L_PAREN() {
  return getToken(practicumGrammarParser::L_PAREN, 0);
}

practicumGrammarParser::ArgDefListContext* practicumGrammarParser::FuncSignatureContext::argDefList() {
  return getRuleContext<practicumGrammarParser::ArgDefListContext>(0);
}

tree::TerminalNode* practicumGrammarParser::FuncSignatureContext::R_PAREN() {
  return getToken(practicumGrammarParser::R_PAREN, 0);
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
    setState(97);
    match(practicumGrammarParser::IDENTIFIER);
    setState(98);
    match(practicumGrammarParser::L_PAREN);
    setState(99);
    argDefList();
    setState(100);
    match(practicumGrammarParser::R_PAREN);
    setState(103);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::AS) {
      setState(101);
      match(practicumGrammarParser::AS);
      setState(102);
      typeRef(0);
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


std::any practicumGrammarParser::ArgDefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitArgDef(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::ArgDefContext* practicumGrammarParser::argDef() {
  ArgDefContext *_localctx = _tracker.createInstance<ArgDefContext>(_ctx, getState());
  enterRule(_localctx, 12, practicumGrammarParser::RuleArgDef);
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
    match(practicumGrammarParser::IDENTIFIER);
    setState(108);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::AS) {
      setState(106);
      match(practicumGrammarParser::AS);
      setState(107);
      typeRef(0);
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


std::any practicumGrammarParser::SourceItemContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitSourceItem(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::SourceItemContext* practicumGrammarParser::sourceItem() {
  SourceItemContext *_localctx = _tracker.createInstance<SourceItemContext>(_ctx, getState());
  enterRule(_localctx, 14, practicumGrammarParser::RuleSourceItem);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(110);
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


std::any practicumGrammarParser::FuncDefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitFuncDef(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::FuncDefContext* practicumGrammarParser::funcDef() {
  FuncDefContext *_localctx = _tracker.createInstance<FuncDefContext>(_ctx, getState());
  enterRule(_localctx, 16, practicumGrammarParser::RuleFuncDef);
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
    setState(112);
    match(practicumGrammarParser::FUNCTION);
    setState(113);
    funcSignature();
    setState(122);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 17467632200132) != 0)) {
      setState(117);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 17467632200068) != 0)) {
        setState(114);
        statement();
        setState(119);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(120);
      match(practicumGrammarParser::END);
      setState(121);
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


size_t practicumGrammarParser::StatementContext::getRuleIndex() const {
  return practicumGrammarParser::RuleStatement;
}

void practicumGrammarParser::StatementContext::copyFrom(StatementContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ExpressionContext ------------------------------------------------------------------

practicumGrammarParser::ExprContext* practicumGrammarParser::ExpressionContext::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::ExpressionContext::SEMICOLON() {
  return getToken(practicumGrammarParser::SEMICOLON, 0);
}

practicumGrammarParser::ExpressionContext::ExpressionContext(StatementContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::ExpressionContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitExpression(this);
  else
    return visitor->visitChildren(this);
}
//----------------- VarContext ------------------------------------------------------------------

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

practicumGrammarParser::VarContext::VarContext(StatementContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::VarContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitVar(this);
  else
    return visitor->visitChildren(this);
}
//----------------- BreakContext ------------------------------------------------------------------

tree::TerminalNode* practicumGrammarParser::BreakContext::BREAK() {
  return getToken(practicumGrammarParser::BREAK, 0);
}

practicumGrammarParser::BreakContext::BreakContext(StatementContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::BreakContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitBreak(this);
  else
    return visitor->visitChildren(this);
}
//----------------- WhileContext ------------------------------------------------------------------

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

practicumGrammarParser::WhileContext::WhileContext(StatementContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::WhileContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitWhile(this);
  else
    return visitor->visitChildren(this);
}
//----------------- DoContext ------------------------------------------------------------------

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

practicumGrammarParser::DoContext::DoContext(StatementContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::DoContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitDo(this);
  else
    return visitor->visitChildren(this);
}
//----------------- IfContext ------------------------------------------------------------------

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

practicumGrammarParser::IfContext::IfContext(StatementContext *ctx) { copyFrom(ctx); }


std::any practicumGrammarParser::IfContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitIf(this);
  else
    return visitor->visitChildren(this);
}
practicumGrammarParser::StatementContext* practicumGrammarParser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 18, practicumGrammarParser::RuleStatement);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(174);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case practicumGrammarParser::DIM: {
        _localctx = _tracker.createInstance<practicumGrammarParser::VarContext>(_localctx);
        enterOuterAlt(_localctx, 1);
        setState(124);
        match(practicumGrammarParser::DIM);
        setState(125);
        identifierList();
        setState(126);
        match(practicumGrammarParser::AS);
        setState(127);
        typeRef(0);
        break;
      }

      case practicumGrammarParser::IF: {
        _localctx = _tracker.createInstance<practicumGrammarParser::IfContext>(_localctx);
        enterOuterAlt(_localctx, 2);
        setState(129);
        match(practicumGrammarParser::IF);
        setState(130);
        expr();
        setState(131);
        match(practicumGrammarParser::THEN);
        setState(135);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 17467632200068) != 0)) {
          setState(132);
          statement();
          setState(137);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(145);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == practicumGrammarParser::ELSE) {
          setState(138);
          match(practicumGrammarParser::ELSE);
          setState(142);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while ((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & 17467632200068) != 0)) {
            setState(139);
            statement();
            setState(144);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
        }
        setState(147);
        match(practicumGrammarParser::END);
        setState(148);
        match(practicumGrammarParser::IF);
        break;
      }

      case practicumGrammarParser::WHILE: {
        _localctx = _tracker.createInstance<practicumGrammarParser::WhileContext>(_localctx);
        enterOuterAlt(_localctx, 3);
        setState(150);
        match(practicumGrammarParser::WHILE);
        setState(151);
        expr();
        setState(155);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 17467632200068) != 0)) {
          setState(152);
          statement();
          setState(157);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(158);
        match(practicumGrammarParser::WEND);
        break;
      }

      case practicumGrammarParser::DO: {
        _localctx = _tracker.createInstance<practicumGrammarParser::DoContext>(_localctx);
        enterOuterAlt(_localctx, 4);
        setState(160);
        match(practicumGrammarParser::DO);
        setState(164);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 17467632200068) != 0)) {
          setState(161);
          statement();
          setState(166);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(167);
        match(practicumGrammarParser::LOOP);
        setState(168);
        _la = _input->LA(1);
        if (!(_la == practicumGrammarParser::WHILE

        || _la == practicumGrammarParser::UNTIL)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(169);
        expr();
        break;
      }

      case practicumGrammarParser::BREAK: {
        _localctx = _tracker.createInstance<practicumGrammarParser::BreakContext>(_localctx);
        enterOuterAlt(_localctx, 5);
        setState(170);
        match(practicumGrammarParser::BREAK);
        break;
      }

      case practicumGrammarParser::PLUS:
      case practicumGrammarParser::MINUS:
      case practicumGrammarParser::EXCLAMATION:
      case practicumGrammarParser::L_PAREN:
      case practicumGrammarParser::STR:
      case practicumGrammarParser::CHAR:
      case practicumGrammarParser::HEX:
      case practicumGrammarParser::BITS:
      case practicumGrammarParser::DEC:
      case practicumGrammarParser::BOOL:
      case practicumGrammarParser::IDENTIFIER: {
        _localctx = _tracker.createInstance<practicumGrammarParser::ExpressionContext>(_localctx);
        enterOuterAlt(_localctx, 6);
        setState(171);
        expr();
        setState(172);
        match(practicumGrammarParser::SEMICOLON);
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

//----------------- ExprContext ------------------------------------------------------------------

practicumGrammarParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::AssignmentExprContext* practicumGrammarParser::ExprContext::assignmentExpr() {
  return getRuleContext<practicumGrammarParser::AssignmentExprContext>(0);
}


size_t practicumGrammarParser::ExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleExpr;
}


std::any practicumGrammarParser::ExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::expr() {
  ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, getState());
  enterRule(_localctx, 20, practicumGrammarParser::RuleExpr);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(176);
    assignmentExpr();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AssignmentExprContext ------------------------------------------------------------------

practicumGrammarParser::AssignmentExprContext::AssignmentExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::LogicOrExprContext* practicumGrammarParser::AssignmentExprContext::logicOrExpr() {
  return getRuleContext<practicumGrammarParser::LogicOrExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::AssignmentExprContext::ASSIGN() {
  return getToken(practicumGrammarParser::ASSIGN, 0);
}

practicumGrammarParser::AssignmentExprContext* practicumGrammarParser::AssignmentExprContext::assignmentExpr() {
  return getRuleContext<practicumGrammarParser::AssignmentExprContext>(0);
}


size_t practicumGrammarParser::AssignmentExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleAssignmentExpr;
}


std::any practicumGrammarParser::AssignmentExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitAssignmentExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::AssignmentExprContext* practicumGrammarParser::assignmentExpr() {
  AssignmentExprContext *_localctx = _tracker.createInstance<AssignmentExprContext>(_ctx, getState());
  enterRule(_localctx, 22, practicumGrammarParser::RuleAssignmentExpr);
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
    logicOrExpr();
    setState(181);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == practicumGrammarParser::ASSIGN) {
      setState(179);
      match(practicumGrammarParser::ASSIGN);
      setState(180);
      assignmentExpr();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LogicOrExprContext ------------------------------------------------------------------

practicumGrammarParser::LogicOrExprContext::LogicOrExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::LogicAndExprContext *> practicumGrammarParser::LogicOrExprContext::logicAndExpr() {
  return getRuleContexts<practicumGrammarParser::LogicAndExprContext>();
}

practicumGrammarParser::LogicAndExprContext* practicumGrammarParser::LogicOrExprContext::logicAndExpr(size_t i) {
  return getRuleContext<practicumGrammarParser::LogicAndExprContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::LogicOrExprContext::LOGICAL_OR() {
  return getTokens(practicumGrammarParser::LOGICAL_OR);
}

tree::TerminalNode* practicumGrammarParser::LogicOrExprContext::LOGICAL_OR(size_t i) {
  return getToken(practicumGrammarParser::LOGICAL_OR, i);
}


size_t practicumGrammarParser::LogicOrExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleLogicOrExpr;
}


std::any practicumGrammarParser::LogicOrExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitLogicOrExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::LogicOrExprContext* practicumGrammarParser::logicOrExpr() {
  LogicOrExprContext *_localctx = _tracker.createInstance<LogicOrExprContext>(_ctx, getState());
  enterRule(_localctx, 24, practicumGrammarParser::RuleLogicOrExpr);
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
    setState(183);
    logicAndExpr();
    setState(188);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::LOGICAL_OR) {
      setState(184);
      match(practicumGrammarParser::LOGICAL_OR);
      setState(185);
      logicAndExpr();
      setState(190);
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

//----------------- LogicAndExprContext ------------------------------------------------------------------

practicumGrammarParser::LogicAndExprContext::LogicAndExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::EqualityExprContext *> practicumGrammarParser::LogicAndExprContext::equalityExpr() {
  return getRuleContexts<practicumGrammarParser::EqualityExprContext>();
}

practicumGrammarParser::EqualityExprContext* practicumGrammarParser::LogicAndExprContext::equalityExpr(size_t i) {
  return getRuleContext<practicumGrammarParser::EqualityExprContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::LogicAndExprContext::LOGICAL_AND() {
  return getTokens(practicumGrammarParser::LOGICAL_AND);
}

tree::TerminalNode* practicumGrammarParser::LogicAndExprContext::LOGICAL_AND(size_t i) {
  return getToken(practicumGrammarParser::LOGICAL_AND, i);
}


size_t practicumGrammarParser::LogicAndExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleLogicAndExpr;
}


std::any practicumGrammarParser::LogicAndExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitLogicAndExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::LogicAndExprContext* practicumGrammarParser::logicAndExpr() {
  LogicAndExprContext *_localctx = _tracker.createInstance<LogicAndExprContext>(_ctx, getState());
  enterRule(_localctx, 26, practicumGrammarParser::RuleLogicAndExpr);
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
    setState(191);
    equalityExpr();
    setState(196);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::LOGICAL_AND) {
      setState(192);
      match(practicumGrammarParser::LOGICAL_AND);
      setState(193);
      equalityExpr();
      setState(198);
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

//----------------- EqualityExprContext ------------------------------------------------------------------

practicumGrammarParser::EqualityExprContext::EqualityExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::RelationalExprContext *> practicumGrammarParser::EqualityExprContext::relationalExpr() {
  return getRuleContexts<practicumGrammarParser::RelationalExprContext>();
}

practicumGrammarParser::RelationalExprContext* practicumGrammarParser::EqualityExprContext::relationalExpr(size_t i) {
  return getRuleContext<practicumGrammarParser::RelationalExprContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::EqualityExprContext::EQUALS() {
  return getTokens(practicumGrammarParser::EQUALS);
}

tree::TerminalNode* practicumGrammarParser::EqualityExprContext::EQUALS(size_t i) {
  return getToken(practicumGrammarParser::EQUALS, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::EqualityExprContext::NOT_EQUALS() {
  return getTokens(practicumGrammarParser::NOT_EQUALS);
}

tree::TerminalNode* practicumGrammarParser::EqualityExprContext::NOT_EQUALS(size_t i) {
  return getToken(practicumGrammarParser::NOT_EQUALS, i);
}


size_t practicumGrammarParser::EqualityExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleEqualityExpr;
}


std::any practicumGrammarParser::EqualityExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitEqualityExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::EqualityExprContext* practicumGrammarParser::equalityExpr() {
  EqualityExprContext *_localctx = _tracker.createInstance<EqualityExprContext>(_ctx, getState());
  enterRule(_localctx, 28, practicumGrammarParser::RuleEqualityExpr);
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
    setState(199);
    relationalExpr();
    setState(204);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == practicumGrammarParser::EQUALS

    || _la == practicumGrammarParser::NOT_EQUALS) {
      setState(200);
      _la = _input->LA(1);
      if (!(_la == practicumGrammarParser::EQUALS

      || _la == practicumGrammarParser::NOT_EQUALS)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(201);
      relationalExpr();
      setState(206);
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

//----------------- RelationalExprContext ------------------------------------------------------------------

practicumGrammarParser::RelationalExprContext::RelationalExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::AdditiveExprContext *> practicumGrammarParser::RelationalExprContext::additiveExpr() {
  return getRuleContexts<practicumGrammarParser::AdditiveExprContext>();
}

practicumGrammarParser::AdditiveExprContext* practicumGrammarParser::RelationalExprContext::additiveExpr(size_t i) {
  return getRuleContext<practicumGrammarParser::AdditiveExprContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::RelationalExprContext::LESS() {
  return getTokens(practicumGrammarParser::LESS);
}

tree::TerminalNode* practicumGrammarParser::RelationalExprContext::LESS(size_t i) {
  return getToken(practicumGrammarParser::LESS, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::RelationalExprContext::LESS_OR_EQUALS() {
  return getTokens(practicumGrammarParser::LESS_OR_EQUALS);
}

tree::TerminalNode* practicumGrammarParser::RelationalExprContext::LESS_OR_EQUALS(size_t i) {
  return getToken(practicumGrammarParser::LESS_OR_EQUALS, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::RelationalExprContext::GREATER() {
  return getTokens(practicumGrammarParser::GREATER);
}

tree::TerminalNode* practicumGrammarParser::RelationalExprContext::GREATER(size_t i) {
  return getToken(practicumGrammarParser::GREATER, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::RelationalExprContext::GREATER_OR_EQUALS() {
  return getTokens(practicumGrammarParser::GREATER_OR_EQUALS);
}

tree::TerminalNode* practicumGrammarParser::RelationalExprContext::GREATER_OR_EQUALS(size_t i) {
  return getToken(practicumGrammarParser::GREATER_OR_EQUALS, i);
}


size_t practicumGrammarParser::RelationalExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleRelationalExpr;
}


std::any practicumGrammarParser::RelationalExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitRelationalExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::RelationalExprContext* practicumGrammarParser::relationalExpr() {
  RelationalExprContext *_localctx = _tracker.createInstance<RelationalExprContext>(_ctx, getState());
  enterRule(_localctx, 30, practicumGrammarParser::RuleRelationalExpr);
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
    setState(207);
    additiveExpr();
    setState(212);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 503316480) != 0)) {
      setState(208);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 503316480) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(209);
      additiveExpr();
      setState(214);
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

//----------------- AdditiveExprContext ------------------------------------------------------------------

practicumGrammarParser::AdditiveExprContext::AdditiveExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::MultiplicativeExprContext *> practicumGrammarParser::AdditiveExprContext::multiplicativeExpr() {
  return getRuleContexts<practicumGrammarParser::MultiplicativeExprContext>();
}

practicumGrammarParser::MultiplicativeExprContext* practicumGrammarParser::AdditiveExprContext::multiplicativeExpr(size_t i) {
  return getRuleContext<practicumGrammarParser::MultiplicativeExprContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::AdditiveExprContext::PLUS() {
  return getTokens(practicumGrammarParser::PLUS);
}

tree::TerminalNode* practicumGrammarParser::AdditiveExprContext::PLUS(size_t i) {
  return getToken(practicumGrammarParser::PLUS, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::AdditiveExprContext::MINUS() {
  return getTokens(practicumGrammarParser::MINUS);
}

tree::TerminalNode* practicumGrammarParser::AdditiveExprContext::MINUS(size_t i) {
  return getToken(practicumGrammarParser::MINUS, i);
}


size_t practicumGrammarParser::AdditiveExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleAdditiveExpr;
}


std::any practicumGrammarParser::AdditiveExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitAdditiveExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::AdditiveExprContext* practicumGrammarParser::additiveExpr() {
  AdditiveExprContext *_localctx = _tracker.createInstance<AdditiveExprContext>(_ctx, getState());
  enterRule(_localctx, 32, practicumGrammarParser::RuleAdditiveExpr);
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
    setState(215);
    multiplicativeExpr();
    setState(220);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 24, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(216);
        _la = _input->LA(1);
        if (!(_la == practicumGrammarParser::PLUS

        || _la == practicumGrammarParser::MINUS)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(217);
        multiplicativeExpr(); 
      }
      setState(222);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 24, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MultiplicativeExprContext ------------------------------------------------------------------

practicumGrammarParser::MultiplicativeExprContext::MultiplicativeExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<practicumGrammarParser::UnaryExprContext *> practicumGrammarParser::MultiplicativeExprContext::unaryExpr() {
  return getRuleContexts<practicumGrammarParser::UnaryExprContext>();
}

practicumGrammarParser::UnaryExprContext* practicumGrammarParser::MultiplicativeExprContext::unaryExpr(size_t i) {
  return getRuleContext<practicumGrammarParser::UnaryExprContext>(i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::MultiplicativeExprContext::MUL() {
  return getTokens(practicumGrammarParser::MUL);
}

tree::TerminalNode* practicumGrammarParser::MultiplicativeExprContext::MUL(size_t i) {
  return getToken(practicumGrammarParser::MUL, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::MultiplicativeExprContext::DIV() {
  return getTokens(practicumGrammarParser::DIV);
}

tree::TerminalNode* practicumGrammarParser::MultiplicativeExprContext::DIV(size_t i) {
  return getToken(practicumGrammarParser::DIV, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::MultiplicativeExprContext::MOD() {
  return getTokens(practicumGrammarParser::MOD);
}

tree::TerminalNode* practicumGrammarParser::MultiplicativeExprContext::MOD(size_t i) {
  return getToken(practicumGrammarParser::MOD, i);
}


size_t practicumGrammarParser::MultiplicativeExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleMultiplicativeExpr;
}


std::any practicumGrammarParser::MultiplicativeExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitMultiplicativeExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::MultiplicativeExprContext* practicumGrammarParser::multiplicativeExpr() {
  MultiplicativeExprContext *_localctx = _tracker.createInstance<MultiplicativeExprContext>(_ctx, getState());
  enterRule(_localctx, 34, practicumGrammarParser::RuleMultiplicativeExpr);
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
    setState(223);
    unaryExpr();
    setState(228);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1835008) != 0)) {
      setState(224);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 1835008) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(225);
      unaryExpr();
      setState(230);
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

//----------------- UnaryExprContext ------------------------------------------------------------------

practicumGrammarParser::UnaryExprContext::UnaryExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::UnaryExprContext* practicumGrammarParser::UnaryExprContext::unaryExpr() {
  return getRuleContext<practicumGrammarParser::UnaryExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::UnaryExprContext::PLUS() {
  return getToken(practicumGrammarParser::PLUS, 0);
}

tree::TerminalNode* practicumGrammarParser::UnaryExprContext::MINUS() {
  return getToken(practicumGrammarParser::MINUS, 0);
}

tree::TerminalNode* practicumGrammarParser::UnaryExprContext::EXCLAMATION() {
  return getToken(practicumGrammarParser::EXCLAMATION, 0);
}

practicumGrammarParser::PostfixExprContext* practicumGrammarParser::UnaryExprContext::postfixExpr() {
  return getRuleContext<practicumGrammarParser::PostfixExprContext>(0);
}


size_t practicumGrammarParser::UnaryExprContext::getRuleIndex() const {
  return practicumGrammarParser::RuleUnaryExpr;
}


std::any practicumGrammarParser::UnaryExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitUnaryExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::UnaryExprContext* practicumGrammarParser::unaryExpr() {
  UnaryExprContext *_localctx = _tracker.createInstance<UnaryExprContext>(_ctx, getState());
  enterRule(_localctx, 36, practicumGrammarParser::RuleUnaryExpr);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(234);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case practicumGrammarParser::PLUS:
      case practicumGrammarParser::MINUS:
      case practicumGrammarParser::EXCLAMATION: {
        enterOuterAlt(_localctx, 1);
        setState(231);
        _la = _input->LA(1);
        if (!((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 4295163904) != 0))) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
        setState(232);
        unaryExpr();
        break;
      }

      case practicumGrammarParser::L_PAREN:
      case practicumGrammarParser::STR:
      case practicumGrammarParser::CHAR:
      case practicumGrammarParser::HEX:
      case practicumGrammarParser::BITS:
      case practicumGrammarParser::DEC:
      case practicumGrammarParser::BOOL:
      case practicumGrammarParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 2);
        setState(233);
        postfixExpr();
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

//----------------- PostfixExprContext ------------------------------------------------------------------

practicumGrammarParser::PostfixExprContext::PostfixExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

practicumGrammarParser::PrimaryExprContext* practicumGrammarParser::PostfixExprContext::primaryExpr() {
  return getRuleContext<practicumGrammarParser::PrimaryExprContext>(0);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::PostfixExprContext::L_PAREN() {
  return getTokens(practicumGrammarParser::L_PAREN);
}

tree::TerminalNode* practicumGrammarParser::PostfixExprContext::L_PAREN(size_t i) {
  return getToken(practicumGrammarParser::L_PAREN, i);
}

std::vector<tree::TerminalNode *> practicumGrammarParser::PostfixExprContext::R_PAREN() {
  return getTokens(practicumGrammarParser::R_PAREN);
}

tree::TerminalNode* practicumGrammarParser::PostfixExprContext::R_PAREN(size_t i) {
  return getToken(practicumGrammarParser::R_PAREN, i);
}

std::vector<practicumGrammarParser::ExprListContext *> practicumGrammarParser::PostfixExprContext::exprList() {
  return getRuleContexts<practicumGrammarParser::ExprListContext>();
}

practicumGrammarParser::ExprListContext* practicumGrammarParser::PostfixExprContext::exprList(size_t i) {
  return getRuleContext<practicumGrammarParser::ExprListContext>(i);
}


size_t practicumGrammarParser::PostfixExprContext::getRuleIndex() const {
  return practicumGrammarParser::RulePostfixExpr;
}


std::any practicumGrammarParser::PostfixExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitPostfixExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::PostfixExprContext* practicumGrammarParser::postfixExpr() {
  PostfixExprContext *_localctx = _tracker.createInstance<PostfixExprContext>(_ctx, getState());
  enterRule(_localctx, 38, practicumGrammarParser::RulePostfixExpr);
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
    setState(236);
    primaryExpr();
    setState(244);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(237);
        match(practicumGrammarParser::L_PAREN);
        setState(239);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 17467632189440) != 0)) {
          setState(238);
          exprList();
        }
        setState(241);
        match(practicumGrammarParser::R_PAREN); 
      }
      setState(246);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrimaryExprContext ------------------------------------------------------------------

practicumGrammarParser::PrimaryExprContext::PrimaryExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::PrimaryExprContext::IDENTIFIER() {
  return getToken(practicumGrammarParser::IDENTIFIER, 0);
}

practicumGrammarParser::LiteralContext* practicumGrammarParser::PrimaryExprContext::literal() {
  return getRuleContext<practicumGrammarParser::LiteralContext>(0);
}

tree::TerminalNode* practicumGrammarParser::PrimaryExprContext::L_PAREN() {
  return getToken(practicumGrammarParser::L_PAREN, 0);
}

practicumGrammarParser::ExprContext* practicumGrammarParser::PrimaryExprContext::expr() {
  return getRuleContext<practicumGrammarParser::ExprContext>(0);
}

tree::TerminalNode* practicumGrammarParser::PrimaryExprContext::R_PAREN() {
  return getToken(practicumGrammarParser::R_PAREN, 0);
}


size_t practicumGrammarParser::PrimaryExprContext::getRuleIndex() const {
  return practicumGrammarParser::RulePrimaryExpr;
}


std::any practicumGrammarParser::PrimaryExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitPrimaryExpr(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::PrimaryExprContext* practicumGrammarParser::primaryExpr() {
  PrimaryExprContext *_localctx = _tracker.createInstance<PrimaryExprContext>(_ctx, getState());
  enterRule(_localctx, 40, practicumGrammarParser::RulePrimaryExpr);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(253);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case practicumGrammarParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 1);
        setState(247);
        match(practicumGrammarParser::IDENTIFIER);
        break;
      }

      case practicumGrammarParser::STR:
      case practicumGrammarParser::CHAR:
      case practicumGrammarParser::HEX:
      case practicumGrammarParser::BITS:
      case practicumGrammarParser::DEC:
      case practicumGrammarParser::BOOL: {
        enterOuterAlt(_localctx, 2);
        setState(248);
        literal();
        break;
      }

      case practicumGrammarParser::L_PAREN: {
        enterOuterAlt(_localctx, 3);
        setState(249);
        match(practicumGrammarParser::L_PAREN);
        setState(250);
        expr();
        setState(251);
        match(practicumGrammarParser::R_PAREN);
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

//----------------- LiteralContext ------------------------------------------------------------------

practicumGrammarParser::LiteralContext::LiteralContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* practicumGrammarParser::LiteralContext::BOOL() {
  return getToken(practicumGrammarParser::BOOL, 0);
}

tree::TerminalNode* practicumGrammarParser::LiteralContext::STR() {
  return getToken(practicumGrammarParser::STR, 0);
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


std::any practicumGrammarParser::LiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<practicumGrammarVisitor*>(visitor))
    return parserVisitor->visitLiteral(this);
  else
    return visitor->visitChildren(this);
}

practicumGrammarParser::LiteralContext* practicumGrammarParser::literal() {
  LiteralContext *_localctx = _tracker.createInstance<LiteralContext>(_ctx, getState());
  enterRule(_localctx, 42, practicumGrammarParser::RuleLiteral);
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
    setState(255);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 8658654068736) != 0))) {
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

bool practicumGrammarParser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 4: return typeRefSempred(antlrcpp::downCast<TypeRefContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool practicumGrammarParser::typeRefSempred(TypeRefContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

void practicumGrammarParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  practicumgrammarParserInitialize();
#else
  ::antlr4::internal::call_once(practicumgrammarParserOnceFlag, practicumgrammarParserInitialize);
#endif
}
