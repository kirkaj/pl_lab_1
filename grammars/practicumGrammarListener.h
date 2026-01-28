
// Generated from practicumGrammar.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "practicumGrammarParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by practicumGrammarParser.
 */
class  practicumGrammarListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterSource(practicumGrammarParser::SourceContext *ctx) = 0;
  virtual void exitSource(practicumGrammarParser::SourceContext *ctx) = 0;

  virtual void enterTypeRef(practicumGrammarParser::TypeRefContext *ctx) = 0;
  virtual void exitTypeRef(practicumGrammarParser::TypeRefContext *ctx) = 0;

  virtual void enterBaseType(practicumGrammarParser::BaseTypeContext *ctx) = 0;
  virtual void exitBaseType(practicumGrammarParser::BaseTypeContext *ctx) = 0;

  virtual void enterBuiltin(practicumGrammarParser::BuiltinContext *ctx) = 0;
  virtual void exitBuiltin(practicumGrammarParser::BuiltinContext *ctx) = 0;

  virtual void enterCustom(practicumGrammarParser::CustomContext *ctx) = 0;
  virtual void exitCustom(practicumGrammarParser::CustomContext *ctx) = 0;

  virtual void enterFuncSignature(practicumGrammarParser::FuncSignatureContext *ctx) = 0;
  virtual void exitFuncSignature(practicumGrammarParser::FuncSignatureContext *ctx) = 0;

  virtual void enterArgDefList(practicumGrammarParser::ArgDefListContext *ctx) = 0;
  virtual void exitArgDefList(practicumGrammarParser::ArgDefListContext *ctx) = 0;

  virtual void enterArgDef(practicumGrammarParser::ArgDefContext *ctx) = 0;
  virtual void exitArgDef(practicumGrammarParser::ArgDefContext *ctx) = 0;

  virtual void enterSourceItem(practicumGrammarParser::SourceItemContext *ctx) = 0;
  virtual void exitSourceItem(practicumGrammarParser::SourceItemContext *ctx) = 0;

  virtual void enterFuncDef(practicumGrammarParser::FuncDefContext *ctx) = 0;
  virtual void exitFuncDef(practicumGrammarParser::FuncDefContext *ctx) = 0;

  virtual void enterStatement(practicumGrammarParser::StatementContext *ctx) = 0;
  virtual void exitStatement(practicumGrammarParser::StatementContext *ctx) = 0;

  virtual void enterVar(practicumGrammarParser::VarContext *ctx) = 0;
  virtual void exitVar(practicumGrammarParser::VarContext *ctx) = 0;

  virtual void enterIdentifierList(practicumGrammarParser::IdentifierListContext *ctx) = 0;
  virtual void exitIdentifierList(practicumGrammarParser::IdentifierListContext *ctx) = 0;

  virtual void enterIf_(practicumGrammarParser::If_Context *ctx) = 0;
  virtual void exitIf_(practicumGrammarParser::If_Context *ctx) = 0;

  virtual void enterWhile_(practicumGrammarParser::While_Context *ctx) = 0;
  virtual void exitWhile_(practicumGrammarParser::While_Context *ctx) = 0;

  virtual void enterDo_(practicumGrammarParser::Do_Context *ctx) = 0;
  virtual void exitDo_(practicumGrammarParser::Do_Context *ctx) = 0;

  virtual void enterBreak_(practicumGrammarParser::Break_Context *ctx) = 0;
  virtual void exitBreak_(practicumGrammarParser::Break_Context *ctx) = 0;

  virtual void enterExpression(practicumGrammarParser::ExpressionContext *ctx) = 0;
  virtual void exitExpression(practicumGrammarParser::ExpressionContext *ctx) = 0;

  virtual void enterExpr(practicumGrammarParser::ExprContext *ctx) = 0;
  virtual void exitExpr(practicumGrammarParser::ExprContext *ctx) = 0;

  virtual void enterAssignment(practicumGrammarParser::AssignmentContext *ctx) = 0;
  virtual void exitAssignment(practicumGrammarParser::AssignmentContext *ctx) = 0;

  virtual void enterLogicalOr(practicumGrammarParser::LogicalOrContext *ctx) = 0;
  virtual void exitLogicalOr(practicumGrammarParser::LogicalOrContext *ctx) = 0;

  virtual void enterLogicalAnd(practicumGrammarParser::LogicalAndContext *ctx) = 0;
  virtual void exitLogicalAnd(practicumGrammarParser::LogicalAndContext *ctx) = 0;

  virtual void enterEquality(practicumGrammarParser::EqualityContext *ctx) = 0;
  virtual void exitEquality(practicumGrammarParser::EqualityContext *ctx) = 0;

  virtual void enterComparison(practicumGrammarParser::ComparisonContext *ctx) = 0;
  virtual void exitComparison(practicumGrammarParser::ComparisonContext *ctx) = 0;

  virtual void enterTerm(practicumGrammarParser::TermContext *ctx) = 0;
  virtual void exitTerm(practicumGrammarParser::TermContext *ctx) = 0;

  virtual void enterFactor(practicumGrammarParser::FactorContext *ctx) = 0;
  virtual void exitFactor(practicumGrammarParser::FactorContext *ctx) = 0;

  virtual void enterUnary(practicumGrammarParser::UnaryContext *ctx) = 0;
  virtual void exitUnary(practicumGrammarParser::UnaryContext *ctx) = 0;

  virtual void enterPrimary(practicumGrammarParser::PrimaryContext *ctx) = 0;
  virtual void exitPrimary(practicumGrammarParser::PrimaryContext *ctx) = 0;

  virtual void enterBraces(practicumGrammarParser::BracesContext *ctx) = 0;
  virtual void exitBraces(practicumGrammarParser::BracesContext *ctx) = 0;

  virtual void enterCallOrIndexer(practicumGrammarParser::CallOrIndexerContext *ctx) = 0;
  virtual void exitCallOrIndexer(practicumGrammarParser::CallOrIndexerContext *ctx) = 0;

  virtual void enterExprList(practicumGrammarParser::ExprListContext *ctx) = 0;
  virtual void exitExprList(practicumGrammarParser::ExprListContext *ctx) = 0;

  virtual void enterPlace(practicumGrammarParser::PlaceContext *ctx) = 0;
  virtual void exitPlace(practicumGrammarParser::PlaceContext *ctx) = 0;

  virtual void enterLiteral(practicumGrammarParser::LiteralContext *ctx) = 0;
  virtual void exitLiteral(practicumGrammarParser::LiteralContext *ctx) = 0;


};

