#pragma once

#include <string>
#include <vector>
#include <memory>
#include <variant>
#include <optional>
#include <iostream>

namespace ast {

struct Expression;
struct Statement;

enum class BinaryOp {
    Add, Sub, Mul, Div, Mod,
    Equal, NotEqual, Less, Greater,
    LogicAnd, LogicOr,
    BitAnd, BitOr, BitXor
};

enum class UnaryOp {
    Plus, Minus, Not, BitNot
};

enum class BuiltinTypeKind {
    Bool, Byte, Int, Uint, Long, Ulong, Char, String, Custom, Void
};

struct Node {
    virtual ~Node() = default;
};

struct Type : Node {
    BuiltinTypeKind kind;
    std::string customTypeName;
    bool isArray = false;

    Type(BuiltinTypeKind k, std::string name = "") : kind(k), customTypeName(name) {}
};

struct Expression : Node {
    virtual ~Expression() = default;
};

struct LiteralExpression : Expression {
    std::variant<bool, long long, unsigned long long, std::string, char> value;
    
    explicit LiteralExpression(bool v) : value(v) {}
    explicit LiteralExpression(long long v) : value(v) {}
    explicit LiteralExpression(std::string v) : value(v) {}
};

struct VarReferenceExpression : Expression {
    std::string identifier;
    explicit VarReferenceExpression(std::string id) : identifier(id) {}
};

struct BinaryExpression : Expression {
    std::shared_ptr<Expression> left;
    BinaryOp op;
    std::shared_ptr<Expression> right;

    BinaryExpression(std::shared_ptr<Expression> l, BinaryOp o, std::shared_ptr<Expression> r)
        : left(std::move(l)), op(o), right(std::move(r)) {}
};

struct UnaryExpression : Expression {
    UnaryOp op;
    std::shared_ptr<Expression> operand;

    UnaryExpression(UnaryOp o, std::shared_ptr<Expression> e) 
        : op(o), operand(std::move(e)) {}
};

struct FunctionCallExpression : Expression {
    std::string functionName;
    std::vector<std::shared_ptr<Expression>> arguments;

    FunctionCallExpression(std::string name, std::vector<std::shared_ptr<Expression>> args)
        : functionName(name), arguments(std::move(args)) {}
};

struct Statement : Node {
    virtual ~Statement() = default;
};

struct VarDeclaration : Statement {
    std::vector<std::string> names;
    std::shared_ptr<Type> type;

    VarDeclaration(std::vector<std::string> n, std::shared_ptr<Type> t)
        : names(std::move(n)), type(std::move(t)) {}
};

struct Block : Statement {
    std::vector<std::shared_ptr<Statement>> statements;
};

struct IfStatement : Statement {
    std::shared_ptr<Expression> condition;
    std::shared_ptr<Block> thenBlock;
    std::shared_ptr<Block> elseBlock;
};

struct WhileStatement : Statement {
    std::shared_ptr<Expression> condition;
    std::shared_ptr<Block> body;
};

struct DoLoopStatement : Statement {
    std::shared_ptr<Block> body;
    std::shared_ptr<Expression> condition;
    bool isUntil;
};

struct BreakStatement : Statement {};

struct ExpressionStatement : Statement {
    std::shared_ptr<Expression> expression;
    explicit ExpressionStatement(std::shared_ptr<Expression> expr) : expression(std::move(expr)) {}
};

struct ArgumentDefinition : Node {
    std::string name;
    std::shared_ptr<Type> type;
};

struct FunctionDefinition : Node {
    std::string name;
    std::vector<ArgumentDefinition> args;
    std::shared_ptr<Type> returnType;
    std::shared_ptr<Block> body;
};

struct SourceFile : Node {
    std::vector<std::shared_ptr<Statement>> statements;
    std::vector<std::shared_ptr<FunctionDefinition>> functions;
};
struct AssignmentStatement : Statement {
        std::string identifier;
        std::shared_ptr<Expression> value;

        AssignmentStatement(std::string id, std::shared_ptr<Expression> val)
            : identifier(std::move(id)), value(std::move(val)) {}
    };


}