
// Generated from practicumGrammar.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  practicumGrammarLexer : public antlr4::Lexer {
public:
  enum {
    T__0 = 1, T__1 = 2, T__2 = 3, T__3 = 4, FUNCTION = 5, END = 6, DIM = 7, 
    AS = 8, IF = 9, THEN = 10, ELSE = 11, WHILE = 12, WEND = 13, DO = 14, 
    LOOP = 15, UNTIL = 16, BREAK = 17, BOOL_TYPE = 18, BYTE = 19, INT = 20, 
    UINT = 21, LONG = 22, ULONG = 23, CHAR_TYPE = 24, STRING_TYPE = 25, 
    PLUS = 26, MINUS = 27, MULT = 28, DIV = 29, MOD = 30, ASSIGN = 31, LT = 32, 
    GT = 33, EQ = 34, NEQ = 35, AND = 36, OR = 37, BAND = 38, BOR = 39, 
    BXOR = 40, NOT = 41, BNOT = 42, STRING = 43, CHAR = 44, HEX = 45, BITS = 46, 
    DEC = 47, BOOL = 48, IDENTIFIER = 49, WS = 50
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

