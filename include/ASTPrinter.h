#pragma once
#include "AST.h"
#include <sstream>
#include <string>
#include <memory>
#include <variant>

class ASTPrinter {
public:
    ASTPrinter() = default;
    std::string print(std::shared_ptr<ast::SourceFile> root);

private:
    std::stringstream ss;
    int nodeCounter = 0;
    int nextId() { return ++nodeCounter; }

    void addEdge(int fromId, int toId, const std::string& label = "");
    int visitNode(ast::Node* node);

    std::string opToString(ast::BinaryOp op);
    std::string opToString(ast::UnaryOp op);
    std::string typeKindToString(ast::BuiltinTypeKind kind); // New helper
};