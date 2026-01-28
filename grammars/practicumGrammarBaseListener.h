
// Generated from practicumGrammar.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "practicumGrammarListener.h"


/**
 * This class provides an empty implementation of practicumGrammarListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  practicumGrammarBaseListener : public practicumGrammarListener {
public:

  virtual void enterSource(practicumGrammarParser::SourceContext * /*ctx*/) override { }
  virtual void exitSource(practicumGrammarParser::SourceContext * /*ctx*/) override { }

  virtual void enterTypeRef(practicumGrammarParser::TypeRefContext * /*ctx*/) override { }
  virtual void exitTypeRef(practicumGrammarParser::TypeRefContext * /*ctx*/) override { }

  virtual void enterBaseType(practicumGrammarParser::BaseTypeContext * /*ctx*/) override { }
  virtual void exitBaseType(practicumGrammarParser::BaseTypeContext * /*ctx*/) override { }

  virtual void enterBuiltin(practicumGrammarParser::BuiltinContext * /*ctx*/) override { }
  virtual void exitBuiltin(practicumGrammarParser::BuiltinContext * /*ctx*/) override { }

  virtual void enterCustom(practicumGrammarParser::CustomContext * /*ctx*/) override { }
  virtual void exitCustom(practicumGrammarParser::CustomContext * /*ctx*/) override { }

  virtual void enterFuncSignature(practicumGrammarParser::FuncSignatureContext * /*ctx*/) override { }
  virtual void exitFuncSignature(practicumGrammarParser::FuncSignatureContext * /*ctx*/) override { }

  virtual void enterArgDefList(practicumGrammarParser::ArgDefListContext * /*ctx*/) override { }
  virtual void exitArgDefList(practicumGrammarParser::ArgDefListContext * /*ctx*/) override { }

  virtual void enterArgDef(practicumGrammarParser::ArgDefContext * /*ctx*/) override { }
  virtual void exitArgDef(practicumGrammarParser::ArgDefContext * /*ctx*/) override { }

  virtual void enterSourceItem(practicumGrammarParser::SourceItemContext * /*ctx*/) override { }
  virtual void exitSourceItem(practicumGrammarParser::SourceItemContext * /*ctx*/) override { }

  virtual void enterFuncDef(practicumGrammarParser::FuncDefContext * /*ctx*/) override { }
  virtual void exitFuncDef(practicumGrammarParser::FuncDefContext * /*ctx*/) override { }

  virtual void enterStatement(practicumGrammarParser::StatementContext * /*ctx*/) override { }
  virtual void exitStatement(practicumGrammarParser::StatementContext * /*ctx*/) override { }

  virtual void enterVar(practicumGrammarParser::VarContext * /*ctx*/) override { }
  virtual void exitVar(practicumGrammarParser::VarContext * /*ctx*/) override { }

  virtual void enterIdentifierList(practicumGrammarParser::IdentifierListContext * /*ctx*/) override { }
  virtual void exitIdentifierList(practicumGrammarParser::IdentifierListContext * /*ctx*/) override { }

  virtual void enterIf_(practicumGrammarParser::If_Context * /*ctx*/) override { }
  virtual void exitIf_(practicumGrammarParser::If_Context * /*ctx*/) override { }

  virtual void enterWhile_(practicumGrammarParser::While_Context * /*ctx*/) override { }
  virtual void exitWhile_(practicumGrammarParser::While_Context * /*ctx*/) override { }

  virtual void enterDo_(practicumGrammarParser::Do_Context * /*ctx*/) override { }
  virtual void exitDo_(practicumGrammarParser::Do_Context * /*ctx*/) override { }

  virtual void enterBreak_(practicumGrammarParser::Break_Context * /*ctx*/) override { }
  virtual void exitBreak_(practicumGrammarParser::Break_Context * /*ctx*/) override { }

  virtual void enterExpression(practicumGrammarParser::ExpressionContext * /*ctx*/) override { }
  virtual void exitExpression(practicumGrammarParser::ExpressionContext * /*ctx*/) override { }

  virtual void enterExpr(practicumGrammarParser::ExprContext * /*ctx*/) override { }
  virtual void exitExpr(practicumGrammarParser::ExprContext * /*ctx*/) override { }

  virtual void enterAssignment(practicumGrammarParser::AssignmentContext * /*ctx*/) override { }
  virtual void exitAssignment(practicumGrammarParser::AssignmentContext * /*ctx*/) override { }

  virtual void enterLogicalOr(practicumGrammarParser::LogicalOrContext * /*ctx*/) override { }
  virtual void exitLogicalOr(practicumGrammarParser::LogicalOrContext * /*ctx*/) override { }

  virtual void enterLogicalAnd(practicumGrammarParser::LogicalAndContext * /*ctx*/) override { }
  virtual void exitLogicalAnd(practicumGrammarParser::LogicalAndContext * /*ctx*/) override { }

  virtual void enterEquality(practicumGrammarParser::EqualityContext * /*ctx*/) override { }
  virtual void exitEquality(practicumGrammarParser::EqualityContext * /*ctx*/) override { }

  virtual void enterComparison(practicumGrammarParser::ComparisonContext * /*ctx*/) override { }
  virtual void exitComparison(practicumGrammarParser::ComparisonContext * /*ctx*/) override { }

  virtual void enterTerm(practicumGrammarParser::TermContext * /*ctx*/) override { }
  virtual void exitTerm(practicumGrammarParser::TermContext * /*ctx*/) override { }

  virtual void enterFactor(practicumGrammarParser::FactorContext * /*ctx*/) override { }
  virtual void exitFactor(practicumGrammarParser::FactorContext * /*ctx*/) override { }

  virtual void enterUnary(practicumGrammarParser::UnaryContext * /*ctx*/) override { }
  virtual void exitUnary(practicumGrammarParser::UnaryContext * /*ctx*/) override { }

  virtual void enterPrimary(practicumGrammarParser::PrimaryContext * /*ctx*/) override { }
  virtual void exitPrimary(practicumGrammarParser::PrimaryContext * /*ctx*/) override { }

  virtual void enterBraces(practicumGrammarParser::BracesContext * /*ctx*/) override { }
  virtual void exitBraces(practicumGrammarParser::BracesContext * /*ctx*/) override { }

  virtual void enterCallOrIndexer(practicumGrammarParser::CallOrIndexerContext * /*ctx*/) override { }
  virtual void exitCallOrIndexer(practicumGrammarParser::CallOrIndexerContext * /*ctx*/) override { }

  virtual void enterExprList(practicumGrammarParser::ExprListContext * /*ctx*/) override { }
  virtual void exitExprList(practicumGrammarParser::ExprListContext * /*ctx*/) override { }

  virtual void enterPlace(practicumGrammarParser::PlaceContext * /*ctx*/) override { }
  virtual void exitPlace(practicumGrammarParser::PlaceContext * /*ctx*/) override { }

  virtual void enterLiteral(practicumGrammarParser::LiteralContext * /*ctx*/) override { }
  virtual void exitLiteral(practicumGrammarParser::LiteralContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

