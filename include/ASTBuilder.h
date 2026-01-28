#pragma once
#include "practicumGrammarBaseVisitor.h"
#include "AST.h"
#include <any>

class ASTBuilder : public practicumGrammarBaseVisitor {
public:
template<typename T>
std::shared_ptr<T> as(std::any val) {
    if (!val.has_value()) return nullptr;
    try {
        return std::any_cast<std::shared_ptr<T>>(val);
    } catch (const std::bad_any_cast&) {
        try {
            auto basePtr = std::any_cast<std::shared_ptr<ast::Node>>(val);
            return std::dynamic_pointer_cast<T>(basePtr);
        } catch (const std::bad_any_cast&) {
            return nullptr;
        }
    }
}

    std::any visitSource(practicumGrammarParser::SourceContext *ctx) override;
    std::any visitFuncDef(practicumGrammarParser::FuncDefContext *ctx) override;
    
    std::any visitBuiltIn(practicumGrammarParser::BuiltInContext *ctx) override;
    std::any visitCustom(practicumGrammarParser::CustomContext *ctx) override;
    std::any visitArray(practicumGrammarParser::ArrayContext *ctx) override;

    std::any visitVar(practicumGrammarParser::VarContext *ctx) override;
    std::any visitIf(practicumGrammarParser::IfContext *ctx) override;
    std::any visitWhile(practicumGrammarParser::WhileContext *ctx) override;
    std::any visitDo(practicumGrammarParser::DoContext *ctx) override;
    std::any visitBreak(practicumGrammarParser::BreakContext *ctx) override;
    std::any visitExpression(practicumGrammarParser::ExpressionContext *ctx) override;

    std::any visitAssignmentExpr(practicumGrammarParser::AssignmentExprContext *ctx) override;
    std::any visitLogicOrExpr(practicumGrammarParser::LogicOrExprContext *ctx) override;
    std::any visitLogicAndExpr(practicumGrammarParser::LogicAndExprContext *ctx) override;
    std::any visitEqualityExpr(practicumGrammarParser::EqualityExprContext *ctx) override;
    std::any visitRelationalExpr(practicumGrammarParser::RelationalExprContext *ctx) override;
    std::any visitAdditiveExpr(practicumGrammarParser::AdditiveExprContext *ctx) override;
    std::any visitMultiplicativeExpr(practicumGrammarParser::MultiplicativeExprContext *ctx) override;
    std::any visitUnaryExpr(practicumGrammarParser::UnaryExprContext *ctx) override;
    std::any visitPostfixExpr(practicumGrammarParser::PostfixExprContext *ctx) override;
    std::any visitPrimaryExpr(practicumGrammarParser::PrimaryExprContext *ctx) override;
    std::any visitLiteral(practicumGrammarParser::LiteralContext *ctx) override;
private:
    std::set<std::string> declaredArrays;
};