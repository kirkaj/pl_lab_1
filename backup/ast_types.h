#pragma once
#include <string>

enum class ASTNodeType {
    Program,
    FunctionDef,
    VariableDecl,
    ExpressionStmt,
    IfStmt,
    WhileLoopStmt,
    DoLoopStmt,
    BreakStmt,
    
    // Expressions
    BinaryOp,
    UnaryOp,
    FunctionCall,
    NumberLiteral,
    StringLiteral,
    CharLiteral,
    BooleanLiteral,
    VariableRef,
    TypeRef // Used within VariableDecl and FunctionDef
};

// Helper function for debugging
inline std::string nodeTypeToString(ASTNodeType type) {
    switch (type) {
        case ASTNodeType::Program: return "Program";
        case ASTNodeType::FunctionDef: return "FunctionDef";
        case ASTNodeType::VariableDecl: return "VariableDecl";
        case ASTNodeType::ExpressionStmt: return "ExpressionStmt";
        case ASTNodeType::IfStmt: return "IfStmt";
        case ASTNodeType::WhileLoopStmt: return "WhileLoopStmt";
        case ASTNodeType::DoLoopStmt: return "DoLoopStmt";
        case ASTNodeType::BreakStmt: return "BreakStmt";
        case ASTNodeType::BinaryOp: return "BinaryOp";
        case ASTNodeType::UnaryOp: return "UnaryOp";
        case ASTNodeType::FunctionCall: return "FunctionCall";
        case ASTNodeType::NumberLiteral: return "NumberLiteral";
        case ASTNodeType::StringLiteral: return "StringLiteral";
        case ASTNodeType::CharLiteral: return "CharLiteral";
        case ASTNodeType::BooleanLiteral: return "BooleanLiteral";
        case ASTNodeType::VariableRef: return "VariableRef";
        case ASTNodeType::TypeRef: return "TypeRef";
        default: return "UNKNOWN";
    }
}