#include "ASTBuilder.h"

using namespace ast;

// Helper function to safely extract the value from std::any
template<typename T>
T any_val(const std::any& a) {
    return std::any_cast<T>(a);
}

// Helper to convert multiple StatementContexts into an AST Block
std::shared_ptr<Block> ASTBuilder::collectStatements(const std::vector<practicumGrammarParser::StatementContext*>& statements) {
    //std::cout<<"collectStatements"<<std::endl;
    auto block = std::make_shared<Block>();
    for (auto statementContext : statements) {
        auto res = visit(statementContext);
        if (res.has_value()) {
             block->statements.push_back(as<Statement>(res));
        }
    }
    return block;
}

// --- Core Structure Implementations ---

std::any ASTBuilder::visitSource(practicumGrammarParser::SourceContext *context) {
    auto file = std::make_shared<SourceFile>();
    for (auto item : context->sourceItem()) {
        auto result = visit(item);
        if (result.type() == typeid(std::shared_ptr<FunctionDefinition>)) {
            file->functions.push_back(any_val<std::shared_ptr<FunctionDefinition>>(result));
        }
    }
    return file;
}

std::any ASTBuilder::visitFuncDef(practicumGrammarParser::FuncDefContext *context) {
    auto funcNode = std::make_shared<FunctionDefinition>();

    auto sig = context->funcSignature();
    // Function name
    funcNode->name = sig->IDENTIFIER()->getText();
    
    // Arguments
    if (sig->argDefList()) {
        for (auto argContext : sig->argDefList()->argDef()) {
            // Visit ArgDef returns an ArgumentDefinition struct
            funcNode->args.push_back(any_val<ArgumentDefinition>(visit(argContext)));
        }
    }
    
    // Return Type
    if (sig->typeRef()) {
        funcNode->returnType = as<Type>(visit(sig->typeRef()));
    } else {
        funcNode->returnType = std::make_shared<Type>(BuiltinTypeKind::Void);
    }

    // Function body (Block of statements)
    funcNode->body = collectStatements(context->statement());
        std::cerr << "Function " << funcNode->name 
          << " has " << context->statement().size() 
          << " statement contexts.\n";
    return funcNode;
}

std::any ASTBuilder::visitArgDef(practicumGrammarParser::ArgDefContext *context) {
    ArgumentDefinition arg;
    arg.name = context->IDENTIFIER()->getText();
    if (context->typeRef()) {
        arg.type = as<Type>(visit(context->typeRef()));
    } else {
         // Default to Int if type is omitted (common practice in some languages)
         arg.type = std::make_shared<Type>(BuiltinTypeKind::Int); 
    }
    return arg;
}

// --- Statement Implementations ---

std::any ASTBuilder::visitStatement(practicumGrammarParser::StatementContext *context) {
    // Delegate to the specific statement visitor
    //std::cout<<"visitStatement"<<std::endl;
    if (context->var()) return visit(context->var());
    if (context->if_()) return visit(context->if_());
    if (context->while_()) return visit(context->while_());
    if (context->do_()) return visit(context->do_());
    if (context->break_()) return visit(context->break_());
    if (context->expression()) return visit(context->expression());
    return {};
}

std::any ASTBuilder::visitVar(practicumGrammarParser::VarContext *context) {
    std::vector<std::string> names;
    //std::cout<<"visitVar"<<std::endl;
    if (context->identifierList()) {
        for (auto node : context->identifierList()->IDENTIFIER()) {
            names.push_back(node->getText());
        }
    }
    auto type = as<Type>(visit(context->typeRef()));
    return std::static_pointer_cast<Statement>(std::make_shared<VarDeclaration>(names, type));
}

std::any ASTBuilder::visitIf_(practicumGrammarParser::If_Context *context) {
    //std::cout<<"visitIf"<<std::endl;
    auto ifStatement = std::make_shared<IfStatement>();
    ifStatement->condition = as<Expression>(visit(context->expr()));
    
    // The IF statement must separate statements before ELSE from statements after ELSE.
    bool afterElse = false;
    std::vector<practicumGrammarParser::StatementContext*> thenStatementVector;
    std::vector<practicumGrammarParser::StatementContext*> elseStatementVector;
    
    for (antlr4::tree::ParseTree* child : context->children) {
        if (child == context->ELSE()) {
            afterElse = true;
            continue;
        }
        if (auto statementContext = dynamic_cast<practicumGrammarParser::StatementContext*>(child)) {
            if (afterElse) {
                elseStatementVector.push_back(statementContext);
            } else {
                thenStatementVector.push_back(statementContext);
            }
        }
    }

    ifStatement->thenBlock = collectStatements(thenStatementVector);
    if (!elseStatementVector.empty()) {
        ifStatement->elseBlock = collectStatements(elseStatementVector);
    } else {
        ifStatement->elseBlock = nullptr;
    }

    return std::static_pointer_cast<Statement>(ifStatement);
}

std::any ASTBuilder::visitWhile_(practicumGrammarParser::While_Context *context) {
    auto stmt = std::make_shared<WhileStatement>();
    stmt->condition = as<Expression>(visit(context->expr()));
    stmt->body = collectStatements(context->statement());
    return std::static_pointer_cast<Statement>(stmt);
}

std::any ASTBuilder::visitDo_(practicumGrammarParser::Do_Context *context) {
    auto stmt = std::make_shared<DoLoopStatement>();
    stmt->body = collectStatements(context->statement());
    stmt->condition = as<Expression>(visit(context->expr()));
    stmt->isUntil = (context->UNTIL() != nullptr);
    return std::static_pointer_cast<Statement>(stmt);
}

std::any ASTBuilder::visitBreak_(practicumGrammarParser::Break_Context *context) {
    return std::static_pointer_cast<Statement>(std::make_shared<BreakStatement>());
}

std::any ASTBuilder::visitExpression(practicumGrammarParser::ExpressionContext *context) {
    auto expr = as<Expression>(visit(context->expr()));
    return std::static_pointer_cast<Statement>(std::make_shared<ExpressionStatement>(expr));
}

// --- Expression Implementations ---

std::any ASTBuilder::visitExpr(practicumGrammarParser::ExprContext *context) {
    return visit(context->logicalOr());
}

// The following binary expression visitors follow a common pattern:
// 1. Visit the first (leftmost) child to get the starting 'root' expression.
// 2. Loop through the remaining children (operators and operands).
// 3. For each operator/operand pair, create a new BinaryExpression node, using the current 'root'
//    as the new left child, and the new operand as the right child.
// 4. Update 'root' to be this new BinaryExpression.

std::any ASTBuilder::visitLogicalOr(practicumGrammarParser::LogicalOrContext *context) {
    auto operands = context->logicalAnd();
    auto root = as<Expression>(visit(operands[0]));
    
    for (size_t i = 1; i < operands.size(); ++i) {
        auto right = as<Expression>(visit(operands[i]));
        root = std::make_shared<BinaryExpression>(root, BinaryOp::LogicOr, right);
    }
    return root;
}

std::any ASTBuilder::visitLogicalAnd(practicumGrammarParser::LogicalAndContext *context) {
    auto operands = context->equality();
    auto root = as<Expression>(visit(operands[0]));
    
    for (size_t i = 1; i < operands.size(); ++i) {
        auto right = as<Expression>(visit(operands[i]));
        root = std::make_shared<BinaryExpression>(root, BinaryOp::LogicAnd, right);
    }
    return root;
}

std::any ASTBuilder::visitEquality(practicumGrammarParser::EqualityContext *context) {
    auto operands = context->comparison();
    auto root = as<Expression>(visit(operands[0]));
    
    size_t opIndex = 0; 
    for (size_t i = 0; i < context->children.size(); i++) {
        if (auto term = dynamic_cast<antlr4::tree::TerminalNode*>(context->children[i])) {
            auto type = term->getSymbol()->getType();
            if (type == practicumGrammarParser::EQ || type == practicumGrammarParser::NEQ) {
                BinaryOp op = (type == practicumGrammarParser::EQ) ? BinaryOp::Equal : BinaryOp::NotEqual;
                
                opIndex++;
                if (opIndex < operands.size()) {
                    auto right = as<Expression>(visit(operands[opIndex]));
                    root = std::make_shared<BinaryExpression>(root, op, right);
                }
            }
        }
    }
    return root;
}

std::any ASTBuilder::visitComparison(practicumGrammarParser::ComparisonContext *context) {
    auto operands = context->term();
    auto root = as<Expression>(visit(operands[0]));
    
    size_t opIndex = 0;
    for (size_t i = 0; i < context->children.size(); i++) {
        if (auto term = dynamic_cast<antlr4::tree::TerminalNode*>(context->children[i])) {
            auto type = term->getSymbol()->getType();
            if (type == practicumGrammarParser::LT || type == practicumGrammarParser::GT) {
                BinaryOp op = (type == practicumGrammarParser::LT) ? BinaryOp::Less : BinaryOp::Greater;
                opIndex++;
                if (opIndex < operands.size()) {
                    auto right = as<Expression>(visit(operands[opIndex]));
                    root = std::make_shared<BinaryExpression>(root, op, right);
                }
            }
        }
    }
    return root;
}

std::any ASTBuilder::visitTerm(practicumGrammarParser::TermContext *context) {
    auto operands = context->factor();
    auto root = as<Expression>(visit(operands[0]));
    
    size_t opIndex = 0;
    for (size_t i = 0; i < context->children.size(); i++) {
        if (auto term = dynamic_cast<antlr4::tree::TerminalNode*>(context->children[i])) {
            auto type = term->getSymbol()->getType();
            if (type == practicumGrammarParser::PLUS || type == practicumGrammarParser::MINUS) {
                BinaryOp op = (type == practicumGrammarParser::PLUS) ? BinaryOp::Add : BinaryOp::Sub;
                opIndex++;
                if (opIndex < operands.size()) {
                    auto right = as<Expression>(visit(operands[opIndex]));
                    root = std::make_shared<BinaryExpression>(root, op, right);
                }
            }
        }
    }
    return root;
}

std::any ASTBuilder::visitFactor(practicumGrammarParser::FactorContext *context) {
        //std::cout<<"visitFactor"<<std::endl;
    
    auto operands = context->unary();
    auto root = as<Expression>(visit(operands[0]));
    
    size_t opIndex = 0;
    for (size_t i = 0; i < context->children.size(); i++) {
        if (auto term = dynamic_cast<antlr4::tree::TerminalNode*>(context->children[i])) {
            auto type = term->getSymbol()->getType();
            if (type == practicumGrammarParser::MULT || type == practicumGrammarParser::DIV || type == practicumGrammarParser::MOD) {
                BinaryOp op;
                if (type == practicumGrammarParser::MULT) op = BinaryOp::Mul;
                else if (type == practicumGrammarParser::DIV) op = BinaryOp::Div;
                else op = BinaryOp::Mod;
                
                opIndex++;
                if (opIndex < operands.size()) {
                    auto right = as<Expression>(visit(operands[opIndex]));
                    root = std::make_shared<BinaryExpression>(root, op, right);
                }
            }
        }
    }
    return root;
}

std::any ASTBuilder::visitUnary(practicumGrammarParser::UnaryContext *context) {
    auto primary = as<Expression>(visit(context->primary()));
        //std::cout<<"visitUnary"<<std::endl;

    if (context->PLUS()) return primary;
    if (context->MINUS()) return std::make_shared<UnaryExpression>(UnaryOp::Minus, primary);
    if (context->NOT()) return std::make_shared<UnaryExpression>(UnaryOp::Not, primary);
    if (context->BNOT()) return std::make_shared<UnaryExpression>(UnaryOp::BitNot, primary);
    
    return primary;
}

std::any ASTBuilder::visitPrimary(practicumGrammarParser::PrimaryContext *context) {
    if (context->literal()) return visit(context->literal());
    
    if (context->place()) {
        return std::static_pointer_cast<Expression>(
            std::make_shared<VarReferenceExpression>(context->place()->IDENTIFIER()->getText())
        );
    }
    
    if (context->braces()) {
        // Parentheses are removed (syntactic noise)
        return visit(context->braces()->expr());
    }
    
    if (context->callOrIndexer()) return visit(context->callOrIndexer());
    
    return {};
}

std::any ASTBuilder::visitLiteral(practicumGrammarParser::LiteralContext *context) {
    //std::cout<<"visitLiteral"<<std::endl;

    if (context->BOOL()) {
        bool val = context->BOOL()->getText() == "true";
        return std::static_pointer_cast<Expression>(std::make_shared<LiteralExpression>(val));
    }
    if (context->DEC()) {
        // Note: HEX/BITS are ignored here for simplicity; you would need specialized parsing for those
        long long val = std::stoll(context->DEC()->getText());
        return std::static_pointer_cast<Expression>(std::make_shared<LiteralExpression>(val));
    }
    if (context->STRING()) {
        std::string s = context->STRING()->getText();
        // Remove surrounding quotes for the AST value
        if (s.length() >= 2) s = s.substr(1, s.length() - 2);
        return std::static_pointer_cast<Expression>(std::make_shared<LiteralExpression>(s));
    }
    return std::static_pointer_cast<Expression>(std::make_shared<LiteralExpression>(0LL));
}

std::any ASTBuilder::visitCallOrIndexer(practicumGrammarParser::CallOrIndexerContext *context) {
    std::string name = context->IDENTIFIER()->getText();
    std::vector<std::shared_ptr<Expression>> args;
    
    if (context->exprList()) {
        for (auto e : context->exprList()->expr()) {
            args.push_back(as<Expression>(visit(e)));
        }
    }
    return std::static_pointer_cast<Expression>(std::make_shared<FunctionCallExpression>(name, args));
}

// --- Type Implementations ---

std::any ASTBuilder::visitTypeRef(practicumGrammarParser::TypeRefContext *context) {
    auto type = as<Type>(visit(context->baseType()));
    //std::cout<<"visitTypeRef"<<std::endl;

    // Check for array syntax (e.g., int())
    if (context->children.size() > 1) {
        type->isArray = true;
    }
    return type;
}

std::any ASTBuilder::visitBaseType(practicumGrammarParser::BaseTypeContext *context) {
    if (context->builtin()) {
        auto txt = context->builtin()->getText();
        BuiltinTypeKind k = BuiltinTypeKind::Int; // Default fallback

        // Map keyword to enum
        if (txt == "bool") k = BuiltinTypeKind::Bool;
        else if (txt == "byte") k = BuiltinTypeKind::Byte;
        else if (txt == "string") k = BuiltinTypeKind::String;
        else if (txt == "long") k = BuiltinTypeKind::Long;
        
        return std::make_shared<Type>(k);
    } else {
        // Custom type (e.g., a struct name or class name)
        return std::make_shared<Type>(BuiltinTypeKind::Custom, context->custom()->getText());
    }
}
// This replaces your existing visitExpr or handles the new labeled rules
std::any ASTBuilder::visitAssignRule(practicumGrammarParser::AssignRuleContext *context) {
    std::string varName = context->IDENTIFIER()->getText();
    
    // Recursively visit the right side (the assignment or expression)
    auto value = as<Expression>(visit(context->assignment()));
    
    // We wrap this in an AssignmentStatement
    return std::static_pointer_cast<Statement>(
        std::make_shared<AssignmentStatement>(varName, value)
    );
}

// Ensure the pass-through logic still works
std::any ASTBuilder::visitPassThroughRule(practicumGrammarParser::PassThroughRuleContext *context) {
    return visit(context->logicalOr());
}