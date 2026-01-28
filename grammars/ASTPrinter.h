#pragma once

#include "AST.h"
#include <string>
#include <memory>
#include <sstream>

class ASTPrinter {
public:
    // Main entry point: converts the AST tree to a DOT graph string
    std::string toDotString(const std::shared_ptr<ast::SourceFile>& root);

private:
    int nodeIdCounter = 0;
    std::stringstream dotStream;

    // Helper utilities
    int getNextId();
    int emitNode(const std::string& label, const std::string& shape = "box");
    void emitEdge(int parentId, int childId, const std::string& label = "");

    // Dispatcher
    int visitNode(const ast::Node* node);

    // Visitor methods - updated to match pointer signatures
    int visitSourceFile(const ast::SourceFile* node);
    int visitFunctionDef(const ast::FunctionDefinition* node);
    int visitBlock(const ast::Block* node);
    
    // Statements
    int visitVarDecl(const ast::VarDeclaration* node);
    int visitIfStmt(const ast::IfStatement* node);
    int visitWhileStmt(const ast::WhileStatement* node);
    int visitDoLoopStmt(const ast::DoLoopStatement* node);
    int visitBreakStatement(const ast::BreakStatement* node); // Added
    int visitExprStmt(const ast::ExpressionStatement* node);

    // Expressions
    int visitBinaryOp(const ast::BinaryExpression* node);
    int visitLiteral(const ast::LiteralExpression* node);
    int visitVarRef(const ast::VarReferenceExpression* node);
};