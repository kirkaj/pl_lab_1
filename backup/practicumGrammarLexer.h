
// Generated from ../grammars/practicumGrammar.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  practicumGrammarLexer : public antlr4::Lexer {
public:
  enum {
    T__0 = 1, T__1 = 2, T__2 = 3, T__3 = 4, IDENTIFIER = 5, STRING = 6, 
    CHAR = 7, HEX = 8, BITS = 9, DEC = 10, BOOL = 11, PLUS = 12, MINUS = 13, 
    MULT = 14, DIV = 15, MOD = 16, ASSIGN = 17, LT = 18, GT = 19, EQ = 20, 
    NEQ = 21, AND = 22, OR = 23, BAND = 24, BOR = 25, BXOR = 26, NOT = 27, 
    BNOT = 28, FUNCTION = 29, END = 30, DIM = 31, AS = 32, IF = 33, THEN = 34, 
    ELSE = 35, WHILE = 36, WEND = 37, DO = 38, LOOP = 39, UNTIL = 40, BREAK = 41, 
    BOOL_TYPE = 42, BYTE = 43, INT = 44, UINT = 45, LONG = 46, ULONG = 47, 
    CHAR_TYPE = 48, STRING_TYPE = 49, WS = 50
  };

  explicit practicumGrammarLexer(antlr4::CharStream *input);

  ~practicumGrammarLexer() override;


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

