#include <iostream>
#include <fstream>
#include <sstream>
#include <any>

#include "antlr4-runtime.h"
#include "practicumGrammarLexer.h" 
#include "practicumGrammarParser.h"

#include "AstBuilderVisitor.h"
#include "ErrorHandler.h"
#include "ast_node.h" 

using namespace antlr4;

int main(int argc, const char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <input_file_path>" << std::endl;
        return 1;
    }
    
    std::ifstream stream;
    stream.open(argv[1]);
    if (!stream.is_open()) {
        std::cerr << "Error: Could not open file " << argv[1] << std::endl;
        return 1;
    }

    ANTLRInputStream input(stream);
    practicumGrammarLexer lexer(&input); 
    CommonTokenStream tokens(&lexer);
    practicumGrammarParser parser(&tokens); 
    
    ErrorHandler errorHandler;
    lexer.removeErrorListeners();
    lexer.addErrorListener(&errorHandler);
    parser.removeErrorListeners();
    parser.addErrorListener(&errorHandler);

    practicumGrammarParser::SourceContext* tree = parser.source(); 

    std::cout << "--- 🚨 Error List ---" << std::endl;
    if (errorHandler.hasErrors()) {
        for (const auto& err : errorHandler.errors) {
            std::cout << "SYNTAX ERROR: Line " << err.line << ":" << err.charPositionInLine 
                      << " -> " << err.message << std::endl;
        }
        std::cout << "\nParsing aborted due to errors." << std::endl;
    } else {
        std::cout << "No syntax errors found." << std::endl;
    }
    
    AstBuilderVisitor visitor;
    antlrcpp::Any astRootAny = visitor.visit(tree);
    
    ASTPtr astRoot = nullptr;
    if (astRootAny.has_value()) {
        try {
            astRoot = std::any_cast<ASTPtr>(astRootAny);
        } catch (const std::bad_any_cast& e) {
            std::cerr << "Fatal Error: Failed to cast AST root. " << e.what() << std::endl;
        }
    }

    std::cout << "\n--- 🌳 Abstract Syntax Tree (AST) ---" << std::endl;
    if (astRoot) {
        std::cout << astRoot->toString(0) << std::endl;
    } else {
        std::cout << "AST Root is null (likely due to previous errors or casting failure)." << std::endl;
    }

    return 0;
}