
// Generated from practicumGrammar.g4 by ANTLR 4.13.2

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

  virtual std::any visitArgDefList(practicumGrammarParser::ArgDefListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIdentifierList(practicumGrammarParser::IdentifierListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprList(practicumGrammarParser::ExprListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArray(practicumGrammarParser::ArrayContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCustom(practicumGrammarParser::CustomContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBuiltIn(practicumGrammarParser::BuiltInContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncSignature(practicumGrammarParser::FuncSignatureContext *ctx) override {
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

  virtual std::any visitVar(practicumGrammarParser::VarContext *ctx) override {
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

  virtual std::any visitAssignmentExpr(practicumGrammarParser::AssignmentExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLogicOrExpr(practicumGrammarParser::LogicOrExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLogicAndExpr(practicumGrammarParser::LogicAndExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEqualityExpr(practicumGrammarParser::EqualityExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitRelationalExpr(practicumGrammarParser::RelationalExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAdditiveExpr(practicumGrammarParser::AdditiveExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMultiplicativeExpr(practicumGrammarParser::MultiplicativeExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnaryExpr(practicumGrammarParser::UnaryExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPostfixExpr(practicumGrammarParser::PostfixExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPrimaryExpr(practicumGrammarParser::PrimaryExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteral(practicumGrammarParser::LiteralContext *ctx) override {
    return visitChildren(ctx);
  }


};

