#include "ErrorListener.h"

void CustomErrorListener::syntaxError(antlr4::Recognizer *recognizer, antlr4::Token *offendingSymbol,
                                      size_t line, size_t charPositionInLine,
                                      const std::string &msg, std::exception_ptr e) {
    errors.push_back({line, charPositionInLine, msg});
}