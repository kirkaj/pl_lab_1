#pragma once
#include <string>
#include <vector>
#include <memory>
#include <variant>

namespace ast {
    struct Node { virtual ~Node() = default; };
    struct Expression : Node {};
    struct Statement : Node {};

    enum class BuiltinTypeKind { Bool, Byte, Uint, Int, Ulong, Long, Char, String, Custom };
    struct Type : Node {
        BuiltinTypeKind kind;
        std::string customName;
        int arrayDimensions = 0;
    };

    enum class BinaryOp { Add, Sub, Mul, Div, Mod, Eq, Ne, Le, Ge, Lt, Gt, Or, And };
    enum class UnaryOp { Plus, Minus, Not };

    struct LiteralExpression : Expression {
        std::variant<long long, bool, std::string> value;
    };

    struct VarRefExpression : Expression {
        std::string name;
    };

    struct BinaryExpression : Expression {
        BinaryOp op;
        std::shared_ptr<Expression> left, right;
    };

    struct UnaryExpression : Expression {
        UnaryOp op;
        std::shared_ptr<Expression> operand;
    };

    struct AssignmentExpression : Expression {
        std::string identifier;
        std::shared_ptr<Expression> value;
    };

    struct CallExpression : Expression {
        std::shared_ptr<Expression> callee;
        std::vector<std::shared_ptr<Expression>> arguments;
    };

    struct Block : Node {
        std::vector<std::shared_ptr<Statement>> statements;
    };

    struct VarDeclaration : Statement {
        std::vector<std::string> names;
        std::shared_ptr<Type> type;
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
        std::shared_ptr<Expression> condition;
        std::shared_ptr<Block> body;
        bool isUntil;
    };

    struct BreakStatement : Statement {};

    struct ExpressionStatement : Statement {
        std::shared_ptr<Expression> expr;
    };

    struct Argument {
        std::string name;
        std::shared_ptr<Type> type;
    };

    struct ArrayAccessExpression : Expression {
        std::string identifier;
        std::vector<std::shared_ptr<Expression>> indices;
    };

    struct FunctionDefinition : Node {
        std::string name;
        std::vector<Argument> args;
        std::shared_ptr<Type> returnType;
        std::shared_ptr<Block> body;
    };

    struct SourceFile : Node {
        std::vector<std::shared_ptr<FunctionDefinition>> functions;
    };
}