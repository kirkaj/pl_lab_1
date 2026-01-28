
// Generated from ../grammars/practicumGrammar.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "practicumGrammarVisitor.h"


/**
 * This class provides an empty implementation of practicumGrammarVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  practicumGrammarBaseVisitor : public practicumGrammarVisitor {
public:

  virtual std::any visitSource(practicumGrammarParser::SourceContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeRef(practicumGrammarParser::TypeRefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBaseType(practicumGrammarParser::BaseTypeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBuiltin(practicumGrammarParser::BuiltinContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCustom(practicumGrammarParser::CustomContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncSignature(practicumGrammarParser::FuncSignatureContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArgDefList(practicumGrammarParser::ArgDefListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArgDef(practicumGrammarParser::ArgDefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSourceItem(practicumGrammarParser::SourceItemContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncDef(practicumGrammarParser::FuncDefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatement(practicumGrammarParser::StatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVar(practicumGrammarParser::VarContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIdentifierList(practicumGrammarParser::IdentifierListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIf(practicumGrammarParser::IfContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWhile(practicumGrammarParser::WhileContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDo(practicumGrammarParser::DoContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBreak(practicumGrammarParser::BreakContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpression(practicumGrammarParser::ExpressionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpr(practicumGrammarParser::ExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLogicalOr(practicumGrammarParser::LogicalOrContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLogicalAnd(practicumGrammarParser::LogicalAndContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEquality(practicumGrammarParser::EqualityContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitComparison(practicumGrammarParser::ComparisonContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTerm(practicumGrammarParser::TermContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFactor(practicumGrammarParser::FactorContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnary(practicumGrammarParser::UnaryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPrimary(practicumGrammarParser::PrimaryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBraces(practicumGrammarParser::BracesContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCallOrIndexer(practicumGrammarParser::CallOrIndexerContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprList(practicumGrammarParser::ExprListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPlace(practicumGrammarParser::PlaceContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteral(practicumGrammarParser::LiteralContext *ctx) override {
    return visitChildren(ctx);
  }


};

