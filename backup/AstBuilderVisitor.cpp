#include "AstBuilderVisitor.h"
#include "practicumGrammarParser.h"

template <typename TContext>
ASTPtr buildBinaryOpAST(AstBuilderVisitor* visitor, TContext* ctx, ASTNodeType type) {
    if (ctx->children.empty()) return nullptr;
    
    ASTPtr root = std::any_cast<ASTPtr>(visitor->visit(ctx->children[0]));

    for (size_t i = 1; i < ctx->children.size(); i += 2) {
        std::string op = ctx->children[i]->getText();
        antlr4::tree::ParseTree* rightNode = ctx->children[i + 1];
        
        ASTPtr right = std::any_cast<ASTPtr>(visitor->visit(rightNode));
        
        root = std::make_shared<BinaryOpNode>(type, op, std::move(root), std::move(right));
    }
    return root;
}


antlrcpp::Any AstBuilderVisitor::visitSource(practicumGrammarParser::SourceContext *ctx) {
    auto root = std::make_shared<ContainerNode>(ASTNodeType::Program);
    for (auto itemCtx : ctx->sourceItem()) {
        root->addChild(std::any_cast<ASTPtr>(visit(itemCtx)));
    }
    return root;
}

antlrcpp::Any AstBuilderVisitor::visitFuncDef(practicumGrammarParser::FuncDefContext *ctx) {
    auto funcNode = std::make_shared<ContainerNode>(ASTNodeType::FunctionDef);
    
    funcNode->addChild(std::any_cast<ASTPtr>(visit(ctx->funcSignature())));
    
    for (auto stmtCtx : ctx->statement()) {
        funcNode->addChild(std::any_cast<ASTPtr>(visit(stmtCtx)));
    }
    return funcNode;
}

antlrcpp::Any AstBuilderVisitor::visitFuncSignature(practicumGrammarParser::FuncSignatureContext *ctx) {
    auto sigNode = std::make_shared<ContainerNode>(ASTNodeType::FunctionCall); 
    sigNode->addChild(std::make_shared<SimpleValueNode>(ASTNodeType::VariableRef, ctx->IDENTIFIER()->getText()));

    if (ctx->argDefList()) {
        for (auto arg : ctx->argDefList()->argDef()) {
            sigNode->addChild(std::any_cast<ASTPtr>(visit(arg)));
        }
    }
    
    if (ctx->typeRef()) {
        sigNode->addChild(std::any_cast<ASTPtr>(visit(ctx->typeRef())));
    }

    return sigNode;
}

antlrcpp::Any AstBuilderVisitor::visitTypeRef(practicumGrammarParser::TypeRefContext *ctx) {
    std::string typeName = ctx->baseType()->getText();
    
    if (ctx->children.size() > 1) {
        typeName += "[]"; 
    }

    return std::make_shared<SimpleValueNode>(ASTNodeType::TypeRef, typeName);
}

antlrcpp::Any AstBuilderVisitor::visitVar(practicumGrammarParser::VarContext *ctx) {
    std::vector<std::string> names;
    if (ctx->identifierList()) {
        for (auto id : ctx->identifierList()->IDENTIFIER()) {
            names.push_back(id->getText());
        }
    }
    ASTPtr typeNode = std::any_cast<ASTPtr>(visit(ctx->typeRef()));
    
    return std::make_shared<VariableDeclNode>(std::move(names), std::move(typeNode));
}

antlrcpp::Any AstBuilderVisitor::visitIf(practicumGrammarParser::IfContext *ctx) {
    ASTPtr condition = std::any_cast<ASTPtr>(visit(ctx->expr()));
    
    auto thenBlock = std::make_shared<ContainerNode>(ASTNodeType::ExpressionStmt); 
    
    bool inThen = false;
    for (auto child : ctx->children) {
        if (dynamic_cast<practicumGrammarParser::ExprContext*>(child)) continue;

        if (dynamic_cast<antlr4::tree::TerminalNode*>(child) && child->getText() == "then") {
            inThen = true;
            continue;
        }

        if (dynamic_cast<antlr4::tree::TerminalNode*>(child) && child->getText() == "else") {
            inThen = false;
            break; 
        }

        if (inThen) {
            if (auto stmtCtx = dynamic_cast<practicumGrammarParser::StatementContext*>(child)) {
                thenBlock->addChild(std::any_cast<ASTPtr>(visit(stmtCtx)));
            }
        }
    }

    ASTPtr elseBlock = nullptr;
    if (ctx->ELSE()) {
        auto elseBlockContainer = std::make_shared<ContainerNode>(ASTNodeType::ExpressionStmt);
        
        bool foundElse = false;
        for (size_t i = 0; i < ctx->children.size(); ++i) {
            if (ctx->children[i]->getText() == "else") {
                foundElse = true;
                continue;
            }
            if (foundElse) {
                if (auto stmtCtx = dynamic_cast<practicumGrammarParser::StatementContext*>(ctx->children[i])) {
                     elseBlockContainer->addChild(std::any_cast<ASTPtr>(visit(stmtCtx)));
                }
            }
        }
        elseBlock = std::move(elseBlockContainer);
    }
    
    return std::make_shared<IfStmtNode>(std::move(condition), std::move(thenBlock), std::move(elseBlock));
}

antlrcpp::Any AstBuilderVisitor::visitWhile(practicumGrammarParser::WhileContext *ctx) {
    ASTPtr condition = std::any_cast<ASTPtr>(visit(ctx->expr()));
    
    auto body = std::make_shared<ContainerNode>(ASTNodeType::ExpressionStmt);
    for (auto stmt : ctx->statement()) {
        body->addChild(std::any_cast<ASTPtr>(visit(stmt)));
    }
    
    return std::make_shared<LoopStmtNode>(ASTNodeType::WhileLoopStmt, std::move(condition), std::move(body));
}

antlrcpp::Any AstBuilderVisitor::visitDo(practicumGrammarParser::DoContext *ctx) {
    auto body = std::make_shared<ContainerNode>(ASTNodeType::ExpressionStmt);
    for (auto stmt : ctx->statement()) {
        body->addChild(std::any_cast<ASTPtr>(visit(stmt)));
    }

    ASTPtr condition = std::any_cast<ASTPtr>(visit(ctx->expr()));
    bool isUntil = (ctx->UNTIL() != nullptr);

    return std::make_shared<LoopStmtNode>(ASTNodeType::DoLoopStmt, std::move(condition), std::move(body), isUntil);
}

antlrcpp::Any AstBuilderVisitor::visitBreak(practicumGrammarParser::BreakContext *ctx) {
    return std::make_shared<SimpleValueNode>(ASTNodeType::BreakStmt, "break");
}

antlrcpp::Any AstBuilderVisitor::visitExpression(practicumGrammarParser::ExpressionContext *ctx) {
    auto stmt = std::make_shared<ContainerNode>(ASTNodeType::ExpressionStmt);
    stmt->addChild(std::any_cast<ASTPtr>(visit(ctx->expr())));
    return stmt;
}

antlrcpp::Any AstBuilderVisitor::visitLogicalOr(practicumGrammarParser::LogicalOrContext *ctx) {
    return buildBinaryOpAST(this, ctx, ASTNodeType::BinaryOp);
}

antlrcpp::Any AstBuilderVisitor::visitLogicalAnd(practicumGrammarParser::LogicalAndContext *ctx) {
    return buildBinaryOpAST(this, ctx, ASTNodeType::BinaryOp);
}

antlrcpp::Any AstBuilderVisitor::visitEquality(practicumGrammarParser::EqualityContext *ctx) {
    return buildBinaryOpAST(this, ctx, ASTNodeType::BinaryOp);
}

antlrcpp::Any AstBuilderVisitor::visitComparison(practicumGrammarParser::ComparisonContext *ctx) {
    return buildBinaryOpAST(this, ctx, ASTNodeType::BinaryOp);
}

antlrcpp::Any AstBuilderVisitor::visitTerm(practicumGrammarParser::TermContext *ctx) {
    return buildBinaryOpAST(this, ctx, ASTNodeType::BinaryOp);
}

antlrcpp::Any AstBuilderVisitor::visitFactor(practicumGrammarParser::FactorContext *ctx) {
    return buildBinaryOpAST(this, ctx, ASTNodeType::BinaryOp);
}

antlrcpp::Any AstBuilderVisitor::visitUnary(practicumGrammarParser::UnaryContext *ctx) {
    if (ctx->PLUS() || ctx->MINUS() || ctx->NOT() || ctx->BNOT()) {
        std::string op = ctx->children[0]->getText();
        
        ASTPtr operand = std::any_cast<ASTPtr>(visit(ctx->primary()));
        
        return std::make_shared<UnaryOpNode>(ASTNodeType::UnaryOp, op, std::move(operand));
    }
    return visit(ctx->primary());
}

antlrcpp::Any AstBuilderVisitor::visitCallOrIndexer(practicumGrammarParser::CallOrIndexerContext *ctx) {
    std::string name = ctx->IDENTIFIER()->getText();
    auto callNode = std::make_shared<FunctionCallNode>(name);

    if (ctx->exprList()) {
        for (auto expr : ctx->exprList()->expr()) {
            callNode->arguments.push_back(std::any_cast<ASTPtr>(visit(expr)));
        }
    }
    return callNode;
}

antlrcpp::Any AstBuilderVisitor::visitPlace(practicumGrammarParser::PlaceContext *ctx) {
    return std::make_shared<SimpleValueNode>(ASTNodeType::VariableRef, ctx->IDENTIFIER()->getText());
}

antlrcpp::Any AstBuilderVisitor::visitLiteral(practicumGrammarParser::LiteralContext *ctx) {
    std::string text = ctx->getText();
    
    if (ctx->BOOL()) {
        return std::make_shared<SimpleValueNode>(ASTNodeType::BooleanLiteral, text);
    }
    if (ctx->STRING()) {
        return std::make_shared<SimpleValueNode>(ASTNodeType::StringLiteral, text);
    }
    if (ctx->CHAR()) {
        return std::make_shared<SimpleValueNode>(ASTNodeType::CharLiteral, text);
    }
    return std::make_shared<SimpleValueNode>(ASTNodeType::NumberLiteral, text);
}