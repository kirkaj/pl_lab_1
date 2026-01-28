#include "ASTPrinter.h"
#include <variant>

using namespace ast;

// Helper to extract value from the literal variant
struct LiteralValueVisitor {
    std::string operator()(bool b) const { return b ? "true" : "false"; }
    std::string operator()(long long i) const { return std::to_string(i); }
    std::string operator()(unsigned long long u) const { return std::to_string(u); }
    std::string operator()(const std::string& s) const { return s; }
    std::string operator()(char c) const { return std::string(1, c); }
};

// Helper to map BinaryOp enums to strings
std::string opToString(BinaryOp op) {
    switch (op) {
        case BinaryOp::Add:       return "+";
        case BinaryOp::Sub:       return "-";
        case BinaryOp::Mul:       return "*";
        case BinaryOp::Div:       return "/";
        case BinaryOp::Mod:       return "%";
        case BinaryOp::Equal:     return "==";
        case BinaryOp::NotEqual:  return "!=";
        case BinaryOp::Less:      return "<";
        case BinaryOp::Greater:   return ">";
        case BinaryOp::LogicAnd:  return "&&";
        case BinaryOp::LogicOr:   return "||";
        default: return "op";
    }
}

std::string ASTPrinter::toDotString(const std::shared_ptr<SourceFile>& root) {
    nodeIdCounter = 0;
    dotStream.str("");
    dotStream.clear();
    dotStream << "digraph AST {\n";
    dotStream << "  node [fontname=\"Arial\", shape=box, style=\"filled, rounded\", fillcolor=\"#f9f9f9\"];\n";
    dotStream << "  edge [fontname=\"Arial\"];\n";

    if (root) visitNode(root.get());

    dotStream << "}\n";
    return dotStream.str();
}

int ASTPrinter::getNextId() { return nodeIdCounter++; }

int ASTPrinter::emitNode(const std::string& label, const std::string& shape) {
    int id = getNextId();
    dotStream << "  node" << id << " [label=\"" << label << "\", shape=" << shape << "];\n";
    return id;
}

void ASTPrinter::emitEdge(int parentId, int childId, const std::string& label) {
    if (parentId == -1 || childId == -1) return;
    dotStream << "  node" << parentId << " -> node" << childId;
    if (!label.empty()) dotStream << " [label=\"" << label << "\"]";
    dotStream << ";\n";
}

int ASTPrinter::visitNode(const Node* node) {
    if (!node) return -1;

    if (auto n = dynamic_cast<const SourceFile*>(node)) return visitSourceFile(n);
    if (auto n = dynamic_cast<const FunctionDefinition*>(node)) return visitFunctionDef(n);
    if (auto n = dynamic_cast<const Block*>(node)) return visitBlock(n);
    if (auto n = dynamic_cast<const VarDeclaration*>(node)) return visitVarDecl(n);
    if (auto n = dynamic_cast<const IfStatement*>(node)) return visitIfStmt(n);
    if (auto n = dynamic_cast<const WhileStatement*>(node)) return visitWhileStmt(n);
    if (auto n = dynamic_cast<const DoLoopStatement*>(node)) return visitDoLoopStmt(n);
    if (auto n = dynamic_cast<const BreakStatement*>(node)) return visitBreakStatement(n);
    if (auto n = dynamic_cast<const ExpressionStatement*>(node)) return visitExprStmt(n);
    if (auto n = dynamic_cast<const BinaryExpression*>(node)) return visitBinaryOp(n);
    if (auto n = dynamic_cast<const LiteralExpression*>(node)) return visitLiteral(n);
    if (auto n = dynamic_cast<const VarReferenceExpression*>(node)) return visitVarRef(n);

    return emitNode("UnknownNode");
}

int ASTPrinter::visitSourceFile(const SourceFile* node) {
    int id = emitNode("SourceFile", "doubleoctagon");
    // In AST.h, SourceFile contains both statements and functions
    for (const auto& stmt : node->statements) emitEdge(id, visitNode(stmt.get()));
    for (const auto& func : node->functions) emitEdge(id, visitNode(func.get()));
    return id;
}

int ASTPrinter::visitFunctionDef(const FunctionDefinition* node) {
    int id = emitNode("Function: " + node->name, "folder");
    emitEdge(id, visitNode(node->body.get()), "body");
    return id;
}

int ASTPrinter::visitBlock(const Block* node) {
    int id = emitNode("Block", "box3d");
    for (const auto& stmt : node->statements) emitEdge(id, visitNode(stmt.get()));
    return id;
}

int ASTPrinter::visitVarDecl(const VarDeclaration* node) {
    std::string vars = "";
    // Corrected to use '.names' from AST.h
    for (size_t i = 0; i < node->names.size(); ++i) {
        vars += node->names[i];
        if (i < node->names.size() - 1) vars += ", ";
    }
    return emitNode("Dim: " + vars, "note");
}

int ASTPrinter::visitIfStmt(const IfStatement* node) {
    int id = emitNode("If", "diamond");
    emitEdge(id, visitNode(node->condition.get()), "cond");
    emitEdge(id, visitNode(node->thenBlock.get()), "then");
    if (node->elseBlock) emitEdge(id, visitNode(node->elseBlock.get()), "else");
    return id;
}

int ASTPrinter::visitWhileStmt(const WhileStatement* node) {
    int id = emitNode("While", "diamond");
    emitEdge(id, visitNode(node->condition.get()), "cond");
    emitEdge(id, visitNode(node->body.get()), "body");
    return id;
}

int ASTPrinter::visitDoLoopStmt(const DoLoopStatement* node) {
    int id = emitNode("DoLoop", "diamond");
    emitEdge(id, visitNode(node->body.get()), "body");
    emitEdge(id, visitNode(node->condition.get()), node->isUntil ? "until" : "while");
    return id;
}

int ASTPrinter::visitBreakStatement(const BreakStatement* node) {
    return emitNode("Break", "parallelogram");
}

int ASTPrinter::visitExprStmt(const ExpressionStatement* node) {
    return visitNode(node->expression.get());
}

int ASTPrinter::visitBinaryOp(const BinaryExpression* node) {
    int id = emitNode("Op: " + opToString(node->op), "circle");
    emitEdge(id, visitNode(node->left.get()));
    emitEdge(id, visitNode(node->right.get()));
    return id;
}

int ASTPrinter::visitLiteral(const LiteralExpression* node) {
    std::string val = std::visit(LiteralValueVisitor{}, node->value);
    return emitNode("Lit: " + val, "ellipse");
}

int ASTPrinter::visitVarRef(const VarReferenceExpression* node) {
    // Corrected to use '.identifier' from AST.h
    return emitNode("Var: " + node->identifier, "ellipse");
}