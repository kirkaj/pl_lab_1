
// Generated from practicumGrammar.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  practicumGrammarLexer : public antlr4::Lexer {
public:
  enum {
    WS = 1, IF = 2, THEN = 3, ELSE = 4, WEND = 5, END = 6, WHILE = 7, DO = 8, 
    LOOP = 9, UNTIL = 10, BREAK = 11, FUNCTION = 12, DIM = 13, AS = 14, 
    TYPE = 15, PLUS = 16, MINUS = 17, MUL = 18, DIV = 19, MOD = 20, LSHIFT = 21, 
    RSHIFT = 22, EQUALS = 23, NOT_EQUALS = 24, LESS_OR_EQUALS = 25, GREATER_OR_EQUALS = 26, 
    LESS = 27, GREATER = 28, ASSIGN = 29, LOGICAL_OR = 30, LOGICAL_AND = 31, 
    EXCLAMATION = 32, L_PAREN = 33, R_PAREN = 34, COMMA = 35, SEMICOLON = 36, 
    STR = 37, CHAR = 38, HEX = 39, BITS = 40, DEC = 41, BOOL = 42, IDENTIFIER = 43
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

