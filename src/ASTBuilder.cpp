#include "ASTBuilder.h"
#include <iostream>

using namespace ast;

template<typename T>
T any_val(const std::any& a) { return std::any_cast<T>(a); }

std::any ASTBuilder::visitSource(practicumGrammarParser::SourceContext *ctx) {
    auto source = std::make_shared<SourceFile>();
    if (!ctx) return source;
    for (auto item : ctx->sourceItem()) {
        auto func = as<FunctionDefinition>(visit(item));
        if (func) source->functions.push_back(func);
    }
    return source;
}

std::any ASTBuilder::visitFuncDef(practicumGrammarParser::FuncDefContext *ctx) {
    auto func = std::make_shared<FunctionDefinition>();
    auto sig = ctx->funcSignature();
    if (!sig) return {};

    func->name = sig->IDENTIFIER()->getText();    
    if (sig->argDefList()) {
        for (auto argCtx : sig->argDefList()->argDef()) {
            Argument arg;
            if (argCtx->IDENTIFIER()) {
                arg.name = argCtx->IDENTIFIER()->getText();
                if (argCtx->typeRef()) {
                    arg.type = as<Type>(visit(argCtx->typeRef()));
                }
                func->args.push_back(arg);
            }
        }
    }
    
    if (sig->typeRef()) {
        func->returnType = as<Type>(visit(sig->typeRef()));
    }
    
    func->body = std::make_shared<Block>();
    for (auto stmtCtx : ctx->statement()) {
        auto stmt = as<Statement>(visit(stmtCtx));
        if (stmt) func->body->statements.push_back(stmt);
    }
    return func;
}

std::any ASTBuilder::visitBuiltIn(practicumGrammarParser::BuiltInContext *ctx) {
    auto t = std::make_shared<Type>();
    if (!ctx || !ctx->TYPE()) return t;
    
    std::string text = ctx->TYPE()->getText();
    if (text == "bool") t->kind = BuiltinTypeKind::Bool;
    else if (text == "byte") t->kind = BuiltinTypeKind::Byte;
    else if (text == "uint") t->kind = BuiltinTypeKind::Uint;
    else if (text == "int") t->kind = BuiltinTypeKind::Int;
    else if (text == "ulong") t->kind = BuiltinTypeKind::Ulong;
    else if (text == "long") t->kind = BuiltinTypeKind::Long;
    else if (text == "char") t->kind = BuiltinTypeKind::Char;
    else if (text == "string") t->kind = BuiltinTypeKind::String;
    return t;
}

std::any ASTBuilder::visitCustom(practicumGrammarParser::CustomContext *ctx) {
    auto t = std::make_shared<Type>();
    t->kind = BuiltinTypeKind::Custom;
    if (ctx && ctx->IDENTIFIER()) {
        t->customName = ctx->IDENTIFIER()->getText();
    }
    return t;
}

std::any ASTBuilder::visitArray(practicumGrammarParser::ArrayContext *ctx) {
    if (!ctx->typeRef()) return {};
    auto t = as<Type>(visit(ctx->typeRef()));
    if (t) t->arrayDimensions++;
    return t;
}

std::any ASTBuilder::visitVar(practicumGrammarParser::VarContext *ctx) {
    auto node = std::make_shared<VarDeclaration>();
    if (ctx->identifierList()) {
        for (auto id : ctx->identifierList()->IDENTIFIER()) {
            node->names.push_back(id->getText());
        }
    }
    if (ctx->typeRef()) {
        node->type = as<Type>(visit(ctx->typeRef()));
    }
    return std::static_pointer_cast<Statement>(node);
}

std::any ASTBuilder::visitIf(practicumGrammarParser::IfContext *ctx) {
    auto node = std::make_shared<IfStatement>();
    node->condition = as<Expression>(visit(ctx->expr()));
    node->thenBlock = std::make_shared<Block>();
    
    bool inElse = false;
    for (auto child : ctx->children) {
        if (child->getText() == "else") { inElse = true; continue; }
        
        auto s = dynamic_cast<practicumGrammarParser::StatementContext*>(child);
        if (s) {
            auto stmt = as<Statement>(visit(s));
            if (stmt) {
                if (!inElse) node->thenBlock->statements.push_back(stmt);
                else {
                    if (!node->elseBlock) node->elseBlock = std::make_shared<Block>();
                    node->elseBlock->statements.push_back(stmt);
                }
            }
        }
    }
    return std::static_pointer_cast<Statement>(node);
}

std::any ASTBuilder::visitWhile(practicumGrammarParser::WhileContext *ctx) {
    auto node = std::make_shared<WhileStatement>();
    node->condition = as<Expression>(visit(ctx->expr()));
    node->body = std::make_shared<Block>();
    for (auto s : ctx->statement()) {
        auto stmt = as<Statement>(visit(s));
        if (stmt) node->body->statements.push_back(stmt);
    }
    return std::static_pointer_cast<Statement>(node);
}

std::any ASTBuilder::visitDo(practicumGrammarParser::DoContext *ctx) {
    auto node = std::make_shared<DoLoopStatement>();
    node->isUntil = ctx->UNTIL() != nullptr;
    node->condition = as<Expression>(visit(ctx->expr()));
    node->body = std::make_shared<Block>();
    for (auto s : ctx->statement()) {
        auto stmt = as<Statement>(visit(s));
        if (stmt) node->body->statements.push_back(stmt);
    }
    return std::static_pointer_cast<Statement>(node);
}

std::any ASTBuilder::visitBreak(practicumGrammarParser::BreakContext *ctx) {
    return std::static_pointer_cast<Statement>(std::make_shared<BreakStatement>());
}

std::any ASTBuilder::visitExpression(practicumGrammarParser::ExpressionContext *ctx) {
    auto node = std::make_shared<ExpressionStatement>();
    node->expr = as<Expression>(visit(ctx->expr()));
    return std::static_pointer_cast<Statement>(node);
}


std::any ASTBuilder::visitAssignmentExpr(practicumGrammarParser::AssignmentExprContext *ctx) {
    if (ctx->ASSIGN()) {
        auto node = std::make_shared<AssignmentExpression>();
        // Assignment left side must be an identifier in this grammar structure
        node->identifier = ctx->logicOrExpr()->getText(); 
        node->value = as<Expression>(visit(ctx->assignmentExpr()));
        return std::static_pointer_cast<Expression>(node);
    }
    return visit(ctx->logicOrExpr());
}

std::any ASTBuilder::visitLogicOrExpr(practicumGrammarParser::LogicOrExprContext *ctx) {
    auto left = as<Expression>(visit(ctx->logicAndExpr(0)));
    for (size_t i = 1; i < ctx->logicAndExpr().size(); i++) {
        auto node = std::make_shared<BinaryExpression>();
        node->left = left;
        node->op = BinaryOp::Or;
        node->right = as<Expression>(visit(ctx->logicAndExpr(i)));
        left = node;
    }
    return std::static_pointer_cast<Expression>(left);
}

std::any ASTBuilder::visitLogicAndExpr(practicumGrammarParser::LogicAndExprContext *ctx) {
    auto left = as<Expression>(visit(ctx->equalityExpr(0)));
    for (size_t i = 1; i < ctx->equalityExpr().size(); i++) {
        auto node = std::make_shared<BinaryExpression>();
        node->left = left;
        node->op = BinaryOp::And;
        node->right = as<Expression>(visit(ctx->equalityExpr(i)));
        left = node;
    }
    return std::static_pointer_cast<Expression>(left);
}

std::any ASTBuilder::visitEqualityExpr(practicumGrammarParser::EqualityExprContext *ctx) {
    auto left = as<Expression>(visit(ctx->relationalExpr(0)));
    for (size_t i = 1; i < ctx->relationalExpr().size(); i++) {
        auto node = std::make_shared<BinaryExpression>();
        node->left = left;
        node->op = ctx->EQUALS(i-1) ? BinaryOp::Eq : BinaryOp::Ne;
        node->right = as<Expression>(visit(ctx->relationalExpr(i)));
        left = node;
    }
    return std::static_pointer_cast<Expression>(left);
}

std::any ASTBuilder::visitRelationalExpr(practicumGrammarParser::RelationalExprContext *ctx) {
    auto left = as<Expression>(visit(ctx->additiveExpr(0)));
    for (size_t i = 1; i < ctx->additiveExpr().size(); i++) {
        auto node = std::make_shared<BinaryExpression>();
        node->left = left;
        if (ctx->LESS(i-1)) node->op = BinaryOp::Lt;
        else if (ctx->LESS_OR_EQUALS(i-1)) node->op = BinaryOp::Le;
        else if (ctx->GREATER(i-1)) node->op = BinaryOp::Gt;
        else node->op = BinaryOp::Ge;
        node->right = as<Expression>(visit(ctx->additiveExpr(i)));
        left = node;
    }
    return std::static_pointer_cast<Expression>(left);
}

std::any ASTBuilder::visitAdditiveExpr(practicumGrammarParser::AdditiveExprContext *ctx) {
    auto left = as<Expression>(visit(ctx->multiplicativeExpr(0)));
    for (size_t i = 1; i < ctx->multiplicativeExpr().size(); i++) {
        auto node = std::make_shared<BinaryExpression>();
        node->left = left;
        node->op = ctx->PLUS(i-1) ? BinaryOp::Add : BinaryOp::Sub;
        node->right = as<Expression>(visit(ctx->multiplicativeExpr(i)));
        left = node;
    }
    return std::static_pointer_cast<Expression>(left);
}

std::any ASTBuilder::visitMultiplicativeExpr(practicumGrammarParser::MultiplicativeExprContext *ctx) {
    auto left = as<Expression>(visit(ctx->unaryExpr(0)));
    for (size_t i = 1; i < ctx->unaryExpr().size(); i++) {
        auto node = std::make_shared<BinaryExpression>();
        node->left = left;
        if (ctx->MUL(i-1)) node->op = BinaryOp::Mul;
        else if (ctx->DIV(i-1)) node->op = BinaryOp::Div;
        else node->op = BinaryOp::Mod;
        node->right = as<Expression>(visit(ctx->unaryExpr(i)));
        left = node;
    }
    return std::static_pointer_cast<Expression>(left);
}

std::any ASTBuilder::visitUnaryExpr(practicumGrammarParser::UnaryExprContext *ctx) {
    if (ctx->unaryExpr()) {
        auto node = std::make_shared<UnaryExpression>();
        if (ctx->PLUS()) node->op = UnaryOp::Plus;
        else if (ctx->MINUS()) node->op = UnaryOp::Minus;
        else node->op = UnaryOp::Not;
        node->operand = as<Expression>(visit(ctx->unaryExpr()));
        return std::static_pointer_cast<Expression>(node);
    }
    return visit(ctx->postfixExpr());
}

std::any ASTBuilder::visitPostfixExpr(practicumGrammarParser::PostfixExprContext *ctx) {
    auto base = as<Expression>(visit(ctx->primaryExpr()));
    
    for (size_t i = 0; i < ctx->L_PAREN().size(); i++) {
        auto call = std::make_shared<CallExpression>();
        call->callee = base;
        if (i < ctx->exprList().size()) {
            for (auto e : ctx->exprList(i)->expr()) {
                auto arg = as<Expression>(visit(e));
                if (arg) call->arguments.push_back(arg);
            }
        }
        base = call;
    }
    return std::static_pointer_cast<Expression>(base);
}

std::any ASTBuilder::visitPrimaryExpr(practicumGrammarParser::PrimaryExprContext *ctx) {
    if (ctx->IDENTIFIER()) {
        auto node = std::make_shared<VarRefExpression>();
        node->name = ctx->IDENTIFIER()->getText();
        return std::static_pointer_cast<Expression>(node);
    }
    if (ctx->literal()) return visit(ctx->literal());
    if (ctx->expr()) return visit(ctx->expr());
    return {};
}

std::any ASTBuilder::visitLiteral(practicumGrammarParser::LiteralContext *ctx) {
    auto node = std::make_shared<LiteralExpression>();
    if (ctx->DEC()) node->value = std::stoll(ctx->DEC()->getText());
    else if (ctx->HEX()) node->value = std::stoll(ctx->HEX()->getText(), nullptr, 16);
    else if (ctx->BITS()) node->value = std::stoll(ctx->BITS()->getText().substr(2), nullptr, 2);
    else if (ctx->BOOL()) node->value = (ctx->BOOL()->getText() == "true");
    else if (ctx->STR()) {
        std::string s = ctx->STR()->getText();
        node->value = s.substr(1, s.length() - 2); // remove quotes
    }
    else if (ctx->CHAR()) {
        node->value = ctx->CHAR()->getText().substr(1, 1);
    }
    return std::static_pointer_cast<Expression>(node);
}