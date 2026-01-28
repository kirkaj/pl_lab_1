#include "ASTPrinter.h"
#include <iomanip>

using namespace ast;

std::string ASTPrinter::print(std::shared_ptr<SourceFile> root) {
    ss.str("");
    ss.clear();
    nodeCounter = 0;

    ss << "digraph AST {\n";
    ss << "  node [fontname=\"Arial\", shape=box, style=\"filled, rounded\", fillcolor=\"#f9f9f9\"];\n";
    ss << "  edge [fontname=\"Arial\", fontsize=10];\n";

    if (root) {
        visitNode(root.get());
    }

    ss << "}\n";
    return ss.str();
}

void ASTPrinter::addEdge(int fromId, int toId, const std::string& label) {
    if (toId == 0) return; // Don't draw edges to null nodes
    ss << "  n" << fromId << " -> n" << toId;
    if (!label.empty()) {
        ss << " [label=\"" << label << "\"]";
    }
    ss << ";\n";
}

int ASTPrinter::visitNode(Node* node) {
    if (!node) return 0;
    int id = nextId();

    if (auto n = dynamic_cast<SourceFile*>(node)) {
        ss << "  n" << id << " [label=\"SourceFile\", fillcolor=\"#d1e7ff\"];\n";
        for (auto& func : n->functions) addEdge(id, visitNode(func.get()));
    }
    else if (auto n = dynamic_cast<FunctionDefinition*>(node)) {
        ss << "  n" << id << " [label=\"Function: " << n->name << "\", shape=hexagon, fillcolor=\"#fff2cc\"];\n";
        if (!n->args.empty()) {
            int argListId = nextId();
            ss << "  n" << argListId << " [label=\"ArgList\", fillcolor=\"#e2f0d9\"];\n";
            addEdge(id, argListId, "args");

            for (const auto& arg : n->args) {
                int argNameId = nextId();
                // Create a node for the variable name
                ss << "  n" << argNameId << " [label=\"Arg: " << arg.name << "\", shape=plaintext];\n";
                addEdge(argListId, argNameId);
                
                // Link the name node to its Type node
                if (arg.type) {
                    addEdge(argNameId, visitNode(arg.type.get()), "type");
                }
            }
        }
        if (n->returnType) addEdge(id, visitNode(n->returnType.get()), "returns");
        addEdge(id, visitNode(n->body.get()), "body");
    }

    // --- UPDATED TYPE PRINTING LOGIC ---
    else if (auto n = dynamic_cast<Type*>(node)) {
        std::string typeStr;
        if (n->kind == BuiltinTypeKind::Custom) {
            typeStr = n->customName;
        } else {
            // This provides the "builtin(int)" style you requested
            typeStr = "builtin(" + typeKindToString(n->kind) + ")";
        }
        
        // Handle array brackets: builtin(int)[]
        for (int i = 0; i < n->arrayDimensions; ++i) {
            typeStr += "[]";
        }

        ss << "  n" << id << " [label=\"Type: " << typeStr << "\", shape=ellipse, fillcolor=\"#e2f0d9\"];\n";
    }
    // -----------------------------------

    else if (auto n = dynamic_cast<Block*>(node)) {
        ss << "  n" << id << " [label=\"Block\", fillcolor=\"#eeeeee\"];\n";
        for (auto& stmt : n->statements) addEdge(id, visitNode(stmt.get()));
    }

    else if (auto n = dynamic_cast<VarDeclaration*>(node)) {
        std::string names;
        for (const auto& name : n->names) names += name + " ";
        ss << "  n" << id << " [label=\"Dim: " << names << "\", fillcolor=\"#fbe5d6\"];\n";
        addEdge(id, visitNode(n->type.get()), "as");
    }
    else if (auto n = dynamic_cast<ArrayAccessExpression*>(node)) {
    ss << "  n" << id << " [label=\"ArrayAccess: " << n->identifier << "\", fillcolor=\"#e1f5fe\"];\n";
    for (auto& index : n->indices) {
        addEdge(id, visitNode(index.get()), "index");
    }
    }
    else if (auto n = dynamic_cast<IfStatement*>(node)) {
        ss << "  n" << id << " [label=\"If\", shape=diamond, fillcolor=\"#fff2cc\"];\n";
        addEdge(id, visitNode(n->condition.get()), "cond");
        addEdge(id, visitNode(n->thenBlock.get()), "then");
        if (n->elseBlock) addEdge(id, visitNode(n->elseBlock.get()), "else");
    }
    else if (auto n = dynamic_cast<WhileStatement*>(node)) {
        ss << "  n" << id << " [label=\"While\", shape=loop, fillcolor=\"#fff2cc\"];\n";
        addEdge(id, visitNode(n->condition.get()), "cond");
        addEdge(id, visitNode(n->body.get()), "do");
    }
    else if (auto n = dynamic_cast<DoLoopStatement*>(node)) {
        ss << "  n" << id << " [label=\"Do-" << (n->isUntil ? "Until" : "While") << "\", shape=loop];\n";
        addEdge(id, visitNode(n->body.get()), "do");
        addEdge(id, visitNode(n->condition.get()), "loop-cond");
    }
    else if (auto n = dynamic_cast<BreakStatement*>(node)) {
        ss << "  n" << id << " [label=\"Break\", fontcolor=red];\n";
    }
    else if (auto n = dynamic_cast<ExpressionStatement*>(node)) {
        return visitNode(n->expr.get());
    }

    // 4. Expressions
    else if (auto n = dynamic_cast<AssignmentExpression*>(node)) {
        ss << "  n" << id << " [label=\"Assign " << "\", fillcolor=\"#deebf7\"];\n";
        int idNodeId = nextId();
        ss << "  n" << idNodeId << " [label=\"ID: " << n->identifier << "\", shape=plaintext];\n";
        addEdge(id, idNodeId);        
        addEdge(id, visitNode(n->value.get()));
    }
    else if (auto n = dynamic_cast<BinaryExpression*>(node)) {
        ss << "  n" << id << " [label=\"" << opToString(n->op) << "\", shape=circle];\n";
        addEdge(id, visitNode(n->left.get()));
        addEdge(id, visitNode(n->right.get()));
    }
    else if (auto n = dynamic_cast<UnaryExpression*>(node)) {
        ss << "  n" << id << " [label=\"" << opToString(n->op) << "\"];\n";
        addEdge(id, visitNode(n->operand.get()));
    }
    else if (auto n = dynamic_cast<CallExpression*>(node)) {
        ss << "  n" << id << " [label=\"Call\"];\n";
        addEdge(id, visitNode(n->callee.get()), "callee");
        for (auto& arg : n->arguments) {
            addEdge(id, visitNode(arg.get()), "arg");
        }
    }
    else if (auto n = dynamic_cast<VarRefExpression*>(node)) {
        ss << "  n" << id << " [label=\"Var: " << n->name << "\", shape=plaintext];\n";
    }
    else if (auto n = dynamic_cast<LiteralExpression*>(node)) {
        std::string valStr;
        std::visit([&valStr](auto&& arg) {
            using T = std::decay_t<decltype(arg)>;
            if constexpr (std::is_same_v<T, bool>) valStr = arg ? "true" : "false";
            else if constexpr (std::is_same_v<T, std::string>) valStr = "\\\"" + arg + "\\\"";
            else valStr = std::to_string(arg);
        }, n->value);
        ss << "  n" << id << " [label=\"Lit: " << valStr << "\", shape=plaintext, fontcolor=\"#548235\"];\n";
    }

    return id;
}

std::string ASTPrinter::opToString(BinaryOp op) {
    switch (op) {
        case BinaryOp::Add: return "+"; case BinaryOp::Sub: return "-";
        case BinaryOp::Mul: return "*"; case BinaryOp::Div: return "/";
        case BinaryOp::Mod: return "%"; case BinaryOp::Eq:  return "==";
        case BinaryOp::Ne:  return "!="; case BinaryOp::Lt:  return "<";
        case BinaryOp::Le:  return "<="; case BinaryOp::Gt:  return ">";
        case BinaryOp::Ge:  return ">="; case BinaryOp::Or:  return "||";
        case BinaryOp::And: return "&&";
        default: return "?";
    }
}

std::string ASTPrinter::typeKindToString(BuiltinTypeKind kind) {
    switch (kind) {
        case BuiltinTypeKind::Bool:   return "bool";
        case BuiltinTypeKind::Byte:   return "byte";
        case BuiltinTypeKind::Uint:   return "uint";
        case BuiltinTypeKind::Int:    return "int";
        case BuiltinTypeKind::Ulong:  return "ulong";
        case BuiltinTypeKind::Long:   return "long";
        case BuiltinTypeKind::Char:   return "char";
        case BuiltinTypeKind::String: return "string";
        default: return "unknown";
    }
}

std::string ASTPrinter::opToString(UnaryOp op) {
    switch (op) {
        case UnaryOp::Plus: return "+ (unary)";
        case UnaryOp::Minus: return "- (unary)";
        case UnaryOp::Not: return "!";
        default: return "?";
    }
}