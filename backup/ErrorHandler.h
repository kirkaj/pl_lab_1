#pragma once
#include "antlr4-runtime.h"
#include <vector>
#include <string>

struct SyntaxError {
    size_t line;
    size_t charPositionInLine;
    std::string message;
};

class ErrorHandler : public antlr4::BaseErrorListener {
public:
    std::vector<SyntaxError> errors;

    void syntaxError(antlr4::Recognizer *recognizer, antlr4::Token *offendingSymbol, 
                     size_t line, size_t charPositionInLine, 
                     const std::string &msg, std::exception_ptr e) override {
        errors.push_back({line, charPositionInLine, msg});
    }

    bool hasErrors() const {
        return !errors.empty();
    }
};