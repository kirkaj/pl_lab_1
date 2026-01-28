#pragma once
#include <vector>
#include <memory>
#include <string>
#include <utility>
#include "ast_types.h"

using ASTPtr = std::shared_ptr<class ASTNode>;

class ASTNode {
public:
    const ASTNodeType type;
    size_t line = 0;
    size_t charPosition = 0;

    ASTNode(ASTNodeType nodeType) : type(nodeType) {}
    virtual ~ASTNode() = default;
    virtual std::string toString(int indent = 0) const = 0;

protected:
    std::string indentString(int indent) const {
        return std::string(indent * 4, ' ');
    }
};

class ContainerNode : public ASTNode {
public:
    std::vector<ASTPtr> children;

    ContainerNode(ASTNodeType type) : ASTNode(type) {}

    void addChild(ASTPtr child) {
        children.push_back(std::move(child));
    }

    std::string toString(int indent = 0) const override {
        std::string s = indentString(indent) + nodeTypeToString(type) + " {\n";
        for (const auto& child : children) {
            s += child->toString(indent + 1);
        }
        s += indentString(indent) + "}\n";
        return s;
    }
};

class SimpleValueNode : public ASTNode {
public:
    std::string value;

    SimpleValueNode(ASTNodeType type, std::string val) 
        : ASTNode(type), value(std::move(val)) 
    {}

    std::string toString(int indent = 0) const override {
        return indentString(indent) + nodeTypeToString(type) + "('" + value + "')\n";
    }
};

class VariableDeclNode : public ASTNode {
public:
    std::vector<std::string> names;
    ASTPtr typeNode; 

    VariableDeclNode(std::vector<std::string> n, ASTPtr t)
        : ASTNode(ASTNodeType::VariableDecl), names(std::move(n)), typeNode(std::move(t))
    {}

    std::string toString(int indent = 0) const override {
        std::string s = indentString(indent) + nodeTypeToString(type) + " [";
        for (size_t i = 0; i < names.size(); ++i) {
            s += names[i];
            if (i < names.size() - 1) s += ", ";
        }
        s += "] AS \n";
        s += typeNode->toString(indent + 1); 
        s += indentString(indent);
        return s;
    }
};

class BinaryOpNode : public ASTNode {
public:
    std::string op;
    ASTPtr left;
    ASTPtr right;

    BinaryOpNode(ASTNodeType type, std::string opStr, ASTPtr l, ASTPtr r)
        : ASTNode(type), op(std::move(opStr)), left(std::move(l)), right(std::move(r))
    {}

    std::string toString(int indent = 0) const override {
        std::string s = indentString(indent) + nodeTypeToString(type) + " ('" + op + "') [\n";
        s += left->toString(indent + 1);
        s += right->toString(indent + 1);
        s += indentString(indent) + "]\n";
        return s;
    }
};

class UnaryOpNode : public ASTNode {
public:
    std::string op;
    ASTPtr operand;

    UnaryOpNode(ASTNodeType type, std::string opStr, ASTPtr o)
        : ASTNode(type), op(std::move(opStr)), operand(std::move(o))
    {}

    std::string toString(int indent = 0) const override {
        std::string s = indentString(indent) + nodeTypeToString(type) + " ('" + op + "') [\n";
        s += operand->toString(indent + 1);
        s += indentString(indent) + "]\n";
        return s;
    }
};

class FunctionCallNode : public ASTNode {
public:
    std::string name;
    std::vector<ASTPtr> arguments;

    FunctionCallNode(std::string n)
        : ASTNode(ASTNodeType::FunctionCall), name(std::move(n))
    {}

    std::string toString(int indent = 0) const override {
        std::string s = indentString(indent) + nodeTypeToString(type) + " ('" + name + "') (\n";
        for (const auto& arg : arguments) {
            s += arg->toString(indent + 1);
        }
        s += indentString(indent) + ")\n";
        return s;
    }
};

class IfStmtNode : public ASTNode {
public:
    ASTPtr condition;
    ASTPtr thenBlock;
    ASTPtr elseBlock;

    IfStmtNode(ASTPtr cond, ASTPtr thenB, ASTPtr elseB)
        : ASTNode(ASTNodeType::IfStmt), condition(std::move(cond)), thenBlock(std::move(thenB)), elseBlock(std::move(elseB))
    {}

    std::string toString(int indent = 0) const override {
        std::string s = indentString(indent) + "IfStmt [\n";
        s += indentString(indent + 1) + "Condition:\n";
        s += condition->toString(indent + 2);
        s += indentString(indent + 1) + "ThenBlock:\n";
        s += thenBlock->toString(indent + 2);
        if (elseBlock) {
            s += indentString(indent + 1) + "ElseBlock:\n";
            s += elseBlock->toString(indent + 2);
        }
        s += indentString(indent) + "]\n";
        return s;
    }
};

class LoopStmtNode : public ASTNode {
public:
    ASTPtr condition;
    ASTPtr body;
    bool isDoUntil = false;

    LoopStmtNode(ASTNodeType type, ASTPtr cond, ASTPtr bd, bool isUntil = false)
        : ASTNode(type), condition(std::move(cond)), body(std::move(bd)), isDoUntil(isUntil)
    {}

    std::string toString(int indent = 0) const override {
        std::string s = indentString(indent) + nodeTypeToString(type);
        if (type == ASTNodeType::DoLoopStmt) {
             s += (isDoUntil ? " (UNTIL)" : " (WHILE)");
        }
        s += " [\n";
        s += condition->toString(indent + 2);
        s += indentString(indent + 1) + "Body:\n";
        s += body->toString(indent + 2);
        s += indentString(indent) + "]\n";
        return s;
    }
};