#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>

#include <antlr4-runtime.h>
#include "practicumGrammarLexer.h"
#include "practicumGrammarParser.h"
#include "ASTBuilder.h"
#include "ASTPrinter.h"

// --- 1. Custom Error Listener ---
// This class intercepts ANTLR errors and stores them in a vector instead of printing them.
class ErrorCollector : public antlr4::BaseErrorListener {
public:
    std::vector<std::string> errors;

    void syntaxError(antlr4::Recognizer *recognizer, antlr4::Token *offendingSymbol,
                     size_t line, size_t charPositionInLine,
                     const std::string &msg, std::exception_ptr e) override {
        std::stringstream ss;
        ss << "Line " << line << ":" << charPositionInLine << " - " << msg;
        errors.push_back(ss.str());
    }

    bool hasErrors() const {
        return !errors.empty();
    }

    void clear() {
        errors.clear();
    }
};

// --- Helper to read file content ---
std::string readFile(const std::string& filename, std::vector<std::string>& errors) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        errors.push_back("Error: Could not open input file '" + filename + "'");
        return "";
    }
    std::stringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}

// --- helper to write file content ---
void writeFile(const std::string& filename, const std::string& content, std::vector<std::string>& errors) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        errors.push_back("Error: Could not open output file '" + filename + "'");
        return;
    }
    file << content;
}

int main() {
    std::string command;
    
    // Simple console loop
    while (std::cin >> command) {
        if (command == "ast") {
            std::string inputFileStr, outputFileStr;
            // Expecting two arguments
            if (!(std::cin >> inputFileStr >> outputFileStr)) {
                std::cout << "Error: Invalid arguments for 'ast' command. Usage: ast <input_file> <output_file>" << std::endl;
                continue;
            }

            // 1. Prepare Error Collector
            ErrorCollector errorCollector;
            
            // 2. Read File
            std::string code = readFile(inputFileStr, errorCollector.errors);
            if (errorCollector.hasErrors()) {
                for (const auto& err : errorCollector.errors) std::cout << err << std::endl;
                continue;
            }

            // 3. Setup ANTLR
            antlr4::ANTLRInputStream input(code);
            practicumGrammarLexer lexer(&input);
            antlr4::CommonTokenStream tokens(&lexer);
            practicumGrammarParser parser(&tokens);

            // 4. Attach Custom Error Listener (Silence default output)
            lexer.removeErrorListeners();
            lexer.addErrorListener(&errorCollector);

            parser.removeErrorListeners();
            parser.addErrorListener(&errorCollector);

            // 5. Parse
            practicumGrammarParser::SourceContext* tree = parser.source();

            // 6. Check Parser Errors
            if (errorCollector.hasErrors()) {
                std::cout << "Parsing failed with " << errorCollector.errors.size() << " errors:" << std::endl;
                for (const auto& err : errorCollector.errors) {
                    std::cout << err << std::endl;
                }
                //continue; // Skip building AST if parsing failed
            }

            // 7. Build AST
            ASTBuilder builder;
            // If ASTBuilder has internal logging, it should be silenced or redirected similarly.
            // Assuming ASTBuilder relies on standard exceptions or returns valid any.
            
            try {
                std::any astAny = builder.visitSource(tree);

                if (!astAny.has_value()) {
                     std::cout << "Error: AST Construction returned empty result." << std::endl;
                     continue;
                }

                auto sourceFile = std::any_cast<std::shared_ptr<ast::SourceFile>>(astAny);
                
                // 8. Print AST to string
                ASTPrinter printer;
                std::string astOutput = printer.toDotString(sourceFile);

                // 9. Write to Output File
                writeFile(outputFileStr, astOutput, errorCollector.errors);
                
                if (errorCollector.hasErrors()) {
                     for (const auto& err : errorCollector.errors) std::cout << err << std::endl;
                } else {
                     std::cout << "AST generated successfully to " << outputFileStr << std::endl;
                }

            } catch (const std::bad_any_cast& e) {
                std::cout << "Builder Error: Failed to cast AST root (internal builder error)." << std::endl;
            } catch (const std::exception& e) {
                std::cout << "Builder Error: " << e.what() << std::endl;
            }
        } else if (command == "exit" || command == "quit") {
            break;
        } else {
            std::cout << "Unknown command: " << command << std::endl;
            // Flush rest of line to recover sync
            std::string dummy; 
            std::getline(std::cin, dummy);
        }
    }

    return 0;
}