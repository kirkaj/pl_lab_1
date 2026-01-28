#pragma once
#include "antlr4-runtime.h"
#include "practicumGrammarBaseVisitor.h"
#include "ast_node.h"
#include <any>

class AstBuilderVisitor : public practicumGrammarBaseVisitor {
public:
    antlrcpp::Any visitSource(practicumGrammarParser::SourceContext *ctx) override;
    antlrcpp::Any visitFuncDef(practicumGrammarParser::FuncDefContext *ctx) override;
    antlrcpp::Any visitFuncSignature(practicumGrammarParser::FuncSignatureContext *ctx) override;
    antlrcpp::Any visitTypeRef(practicumGrammarParser::TypeRefContext *ctx) override;

    antlrcpp::Any visitVar(practicumGrammarParser::VarContext *ctx) override;
    antlrcpp::Any visitIf(practicumGrammarParser::IfContext *ctx) override;
    antlrcpp::Any visitWhile(practicumGrammarParser::WhileContext *ctx) override;
    antlrcpp::Any visitDo(practicumGrammarParser::DoContext *ctx) override;
    antlrcpp::Any visitBreak(practicumGrammarParser::BreakContext *ctx) override;
    antlrcpp::Any visitExpression(practicumGrammarParser::ExpressionContext *ctx) override;

    antlrcpp::Any visitLogicalOr(practicumGrammarParser::LogicalOrContext *ctx) override;
    antlrcpp::Any visitLogicalAnd(practicumGrammarParser::LogicalAndContext *ctx) override;
    antlrcpp::Any visitEquality(practicumGrammarParser::EqualityContext *ctx) override;
    antlrcpp::Any visitComparison(practicumGrammarParser::ComparisonContext *ctx) override;
    antlrcpp::Any visitTerm(practicumGrammarParser::TermContext *ctx) override;
    antlrcpp::Any visitFactor(practicumGrammarParser::FactorContext *ctx) override;
    antlrcpp::Any visitUnary(practicumGrammarParser::UnaryContext *ctx) override;
    
    antlrcpp::Any visitCallOrIndexer(practicumGrammarParser::CallOrIndexerContext *ctx) override;
    antlrcpp::Any visitPlace(practicumGrammarParser::PlaceContext *ctx) override;
    antlrcpp::Any visitLiteral(practicumGrammarParser::LiteralContext *ctx) override;
    antlrcpp::Any visitBraces(practicumGrammarParser::BracesContext *ctx) override {
        return visit(ctx->expr());
    }
};