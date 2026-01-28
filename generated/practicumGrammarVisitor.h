
// Generated from practicumGrammar.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "practicumGrammarParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by practicumGrammarParser.
 */
class  practicumGrammarVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by practicumGrammarParser.
   */
    virtual std::any visitSource(practicumGrammarParser::SourceContext *context) = 0;

    virtual std::any visitArgDefList(practicumGrammarParser::ArgDefListContext *context) = 0;

    virtual std::any visitIdentifierList(practicumGrammarParser::IdentifierListContext *context) = 0;

    virtual std::any visitExprList(practicumGrammarParser::ExprListContext *context) = 0;

    virtual std::any visitArray(practicumGrammarParser::ArrayContext *context) = 0;

    virtual std::any visitCustom(practicumGrammarParser::CustomContext *context) = 0;

    virtual std::any visitBuiltIn(practicumGrammarParser::BuiltInContext *context) = 0;

    virtual std::any visitFuncSignature(practicumGrammarParser::FuncSignatureContext *context) = 0;

    virtual std::any visitArgDef(practicumGrammarParser::ArgDefContext *context) = 0;

    virtual std::any visitSourceItem(practicumGrammarParser::SourceItemContext *context) = 0;

    virtual std::any visitFuncDef(practicumGrammarParser::FuncDefContext *context) = 0;

    virtual std::any visitVar(practicumGrammarParser::VarContext *context) = 0;

    virtual std::any visitIf(practicumGrammarParser::IfContext *context) = 0;

    virtual std::any visitWhile(practicumGrammarParser::WhileContext *context) = 0;

    virtual std::any visitDo(practicumGrammarParser::DoContext *context) = 0;

    virtual std::any visitBreak(practicumGrammarParser::BreakContext *context) = 0;

    virtual std::any visitExpression(practicumGrammarParser::ExpressionContext *context) = 0;

    virtual std::any visitExpr(practicumGrammarParser::ExprContext *context) = 0;

    virtual std::any visitAssignmentExpr(practicumGrammarParser::AssignmentExprContext *context) = 0;

    virtual std::any visitLogicOrExpr(practicumGrammarParser::LogicOrExprContext *context) = 0;

    virtual std::any visitLogicAndExpr(practicumGrammarParser::LogicAndExprContext *context) = 0;

    virtual std::any visitEqualityExpr(practicumGrammarParser::EqualityExprContext *context) = 0;

    virtual std::any visitRelationalExpr(practicumGrammarParser::RelationalExprContext *context) = 0;

    virtual std::any visitAdditiveExpr(practicumGrammarParser::AdditiveExprContext *context) = 0;

    virtual std::any visitMultiplicativeExpr(practicumGrammarParser::MultiplicativeExprContext *context) = 0;

    virtual std::any visitUnaryExpr(practicumGrammarParser::UnaryExprContext *context) = 0;

    virtual std::any visitPostfixExpr(practicumGrammarParser::PostfixExprContext *context) = 0;

    virtual std::any visitPrimaryExpr(practicumGrammarParser::PrimaryExprContext *context) = 0;

    virtual std::any visitLiteral(practicumGrammarParser::LiteralContext *context) = 0;


};

