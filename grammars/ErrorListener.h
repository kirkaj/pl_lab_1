#pragma once

#include "antlr4-runtime.h"
#include <vector>
#include <string>

struct SyntaxError {
    size_t line;
    size_t charPositionInLine;
    std::string message;
};

class CustomErrorListener : public antlr4::BaseErrorListener {
private:
    std::vector<SyntaxError> errors;

public:
    void syntaxError(antlr4::Recognizer *recognizer, antlr4::Token *offendingSymbol,
                     size_t line, size_t charPositionInLine,
                     const std::string &msg, std::exception_ptr e) override;

    const std::vector<SyntaxError>& getErrors() const {
        return errors;
    }

    bool hasErrors() const {
        return !errors.empty();
    }
};