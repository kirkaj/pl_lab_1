#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>

#include <antlr4-runtime.h>
#include "utility.h"
#include "practicumGrammarLexer.h"
#include "practicumGrammarParser.h"
#include "ASTBuilder.h"
#include "ASTPrinter.h"

class ErrorCollector : public antlr4::BaseErrorListener
{
public:
    std::vector<std::string> errors;

    void syntaxError(antlr4::Recognizer *recognizer, antlr4::Token *offendingSymbol,
                     size_t line, size_t charPositionInLine,
                     const std::string &msg, std::exception_ptr e) override
    {
        std::stringstream ss;
        ss << "Line " << line << ":" << charPositionInLine << " - " << msg;
        errors.push_back(ss.str());
    }

    bool hasErrors() const
    {
        return !errors.empty();
    }

    void clear()
    {
        errors.clear();
    }
};

int main(int argc, char *argv[])
{
    std::string command = argv[1];
    if (command == "-ast")
    {
            std::string inputFileStr, outputFileStr;
            inputFileStr = argv[2];
            outputFileStr = argv[3];
            ErrorCollector errorCollector;

            std::string code = utility::readFile(inputFileStr, errorCollector.errors);
            if (errorCollector.hasErrors())
            {
                for (const auto &err : errorCollector.errors)
                    std::cout << err << std::endl;
            }

            antlr4::ANTLRInputStream input(code);
            practicumGrammarLexer lexer(&input);
            antlr4::CommonTokenStream tokens(&lexer);
            practicumGrammarParser parser(&tokens);

            lexer.removeErrorListeners();
            lexer.addErrorListener(&errorCollector);

            parser.removeErrorListeners();
            parser.addErrorListener(&errorCollector);

            practicumGrammarParser::SourceContext *tree = parser.source();

            if (errorCollector.hasErrors())
            {
                std::cout << "Parsing failed with " << errorCollector.errors.size() << " errors:" << std::endl;
                for (const auto &err : errorCollector.errors)
                {
                    std::cout << err << std::endl;
                }
            }

            ASTBuilder builder;
            try
            {
                std::any astAny = builder.visitSource(tree);

                if (!astAny.has_value())
                {
                    std::cout << "Error: AST Construction returned empty result." << std::endl;
                }

                auto sourceFile = std::any_cast<std::shared_ptr<ast::SourceFile>>(astAny);

                ASTPrinter printer;
                std::string astOutput = printer.print(sourceFile);

                utility::writeFile(outputFileStr, astOutput);

                if (errorCollector.hasErrors())
                {
                    for (const auto &err : errorCollector.errors)
                        std::cout << err << std::endl;
                }
                else
                {
                    std::cout << "AST generated successfully to " << outputFileStr << std::endl;
                }
            }
            catch (const std::bad_any_cast &e)
            {
                std::cout << "Builder Error: Failed to cast AST root (internal builder error)." << std::endl;
            }
            catch (const std::exception &e)
            {
                std::cout << "Builder Error: " << e.what() << std::endl;
            }
        }
    else
    {
        std::cout << "Unknown command: " << command << std::endl;
        std::string dummy;
        std::getline(std::cin, dummy);
    }


return 0;
}