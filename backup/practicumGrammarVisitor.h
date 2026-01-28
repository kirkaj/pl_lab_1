
// Generated from ../grammars/practicumGrammar.g4 by ANTLR 4.13.2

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

    virtual std::any visitTypeRef(practicumGrammarParser::TypeRefContext *context) = 0;

    virtual std::any visitBaseType(practicumGrammarParser::BaseTypeContext *context) = 0;

    virtual std::any visitBuiltin(practicumGrammarParser::BuiltinContext *context) = 0;

    virtual std::any visitCustom(practicumGrammarParser::CustomContext *context) = 0;

    virtual std::any visitFuncSignature(practicumGrammarParser::FuncSignatureContext *context) = 0;

    virtual std::any visitArgDefList(practicumGrammarParser::ArgDefListContext *context) = 0;

    virtual std::any visitArgDef(practicumGrammarParser::ArgDefContext *context) = 0;

    virtual std::any visitSourceItem(practicumGrammarParser::SourceItemContext *context) = 0;

    virtual std::any visitFuncDef(practicumGrammarParser::FuncDefContext *context) = 0;

    virtual std::any visitStatement(practicumGrammarParser::StatementContext *context) = 0;

    virtual std::any visitVar(practicumGrammarParser::VarContext *context) = 0;

    virtual std::any visitIdentifierList(practicumGrammarParser::IdentifierListContext *context) = 0;

    virtual std::any visitIf(practicumGrammarParser::IfContext *context) = 0;

    virtual std::any visitWhile(practicumGrammarParser::WhileContext *context) = 0;

    virtual std::any visitDo(practicumGrammarParser::DoContext *context) = 0;

    virtual std::any visitBreak(practicumGrammarParser::BreakContext *context) = 0;

    virtual std::any visitExpression(practicumGrammarParser::ExpressionContext *context) = 0;

    virtual std::any visitExpr(practicumGrammarParser::ExprContext *context) = 0;

    virtual std::any visitLogicalOr(practicumGrammarParser::LogicalOrContext *context) = 0;

    virtual std::any visitLogicalAnd(practicumGrammarParser::LogicalAndContext *context) = 0;

    virtual std::any visitEquality(practicumGrammarParser::EqualityContext *context) = 0;

    virtual std::any visitComparison(practicumGrammarParser::ComparisonContext *context) = 0;

    virtual std::any visitTerm(practicumGrammarParser::TermContext *context) = 0;

    virtual std::any visitFactor(practicumGrammarParser::FactorContext *context) = 0;

    virtual std::any visitUnary(practicumGrammarParser::UnaryContext *context) = 0;

    virtual std::any visitPrimary(practicumGrammarParser::PrimaryContext *context) = 0;

    virtual std::any visitBraces(practicumGrammarParser::BracesContext *context) = 0;

    virtual std::any visitCallOrIndexer(practicumGrammarParser::CallOrIndexerContext *context) = 0;

    virtual std::any visitExprList(practicumGrammarParser::ExprListContext *context) = 0;

    virtual std::any visitPlace(practicumGrammarParser::PlaceContext *context) = 0;

    virtual std::any visitLiteral(practicumGrammarParser::LiteralContext *context) = 0;


};

