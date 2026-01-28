#pragma once

#include "practicumGrammarBaseVisitor.h"
#include "AST.h"
#include <vector>
#include <memory>
#include <any>

class ASTBuilder : public practicumGrammarBaseVisitor {
public:
    // Helper function to safely cast std::any to std::shared_ptr<T>
    template <typename T>
    std::shared_ptr<T> as(const std::any& a) {
        try {
            return std::any_cast<std::shared_ptr<T>>(a);
        } catch (const std::bad_any_cast&) {
            return nullptr;
        }
    }

    // --- Core Structure ---
    std::any visitSource(practicumGrammarParser::SourceContext *context) override;
    std::any visitFuncDef(practicumGrammarParser::FuncDefContext *context) override;
    
    // --- Statements ---
    std::any visitStatement(practicumGrammarParser::StatementContext *context) override;
    std::any visitVar(practicumGrammarParser::VarContext *context) override;
    std::any visitIf_(practicumGrammarParser::If_Context *context) override;
    std::any visitWhile_(practicumGrammarParser::While_Context *context) override;
    std::any visitDo_(practicumGrammarParser::Do_Context *context) override;
    std::any visitBreak_(practicumGrammarParser::Break_Context *context) override;
    std::any visitExpression(practicumGrammarParser::ExpressionContext *context) override; // Expression Statement

    // --- Expressions ---
    // Note: Most operators rely on recursion/helper functions to build the BinaryExpression chain
    std::any visitExpr(practicumGrammarParser::ExprContext *context) override;
    std::any visitLogicalOr(practicumGrammarParser::LogicalOrContext *context) override;
    std::any visitLogicalAnd(practicumGrammarParser::LogicalAndContext *context) override;
    std::any visitEquality(practicumGrammarParser::EqualityContext *context) override;
    std::any visitComparison(practicumGrammarParser::ComparisonContext *context) override;
    std::any visitTerm(practicumGrammarParser::TermContext *context) override;
    std::any visitFactor(practicumGrammarParser::FactorContext *context) override;
    std::any visitUnary(practicumGrammarParser::UnaryContext *context) override;
    std::any visitPrimary(practicumGrammarParser::PrimaryContext *context) override;
    std::any visitLiteral(practicumGrammarParser::LiteralContext *context) override;
    std::any visitCallOrIndexer(practicumGrammarParser::CallOrIndexerContext *context) override;
    
    // --- Types and Arguments ---
    std::any visitTypeRef(practicumGrammarParser::TypeRefContext *context) override;
    std::any visitBaseType(practicumGrammarParser::BaseTypeContext *context) override;
    std::any visitArgDef(practicumGrammarParser::ArgDefContext *context) override; // New visit function for argument definition

private:
    // Utility to convert a list of statement contexts from the CST into an AST Block
    std::shared_ptr<ast::Block> collectStatements(const std::vector<practicumGrammarParser::StatementContext*>& stmts);
};