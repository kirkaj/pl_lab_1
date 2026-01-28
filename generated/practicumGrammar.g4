grammar practicumGrammar;
WS : [ \t\r\n]+ -> skip ;

// Управляющие конструкции
IF      : 'if'      ;
THEN    : 'then'    ;
ELSE    : 'else'    ;
WEND    : 'wend'    ;
END     : 'end'     ;
WHILE   : 'while'   ;
DO      : 'do'      ;
LOOP    : 'loop'    ;
UNTIL   : 'until'   ;
BREAK   : 'break'   ;

// Служебные слова
FUNCTION : 'function' ;
DIM      : 'dim' ;
AS       : 'as' ;

// Типы
TYPE    : 'bool'
        | 'byte'
        | 'uint'
        | 'int'
        | 'ulong'
        | 'long'
        | 'char'
        | 'string'
        ;

// Операторы
PLUS                : '+'   ;
MINUS               : '-'   ;
MUL                 : '*'   ;
DIV                 : '/'   ;
MOD                 : '%'   ;
LSHIFT              : '<<'  ;
RSHIFT              : '>>'  ;
EQUALS              : '=='  ;
NOT_EQUALS          : '!='  ;
LESS_OR_EQUALS      : '<='  ;
GREATER_OR_EQUALS   : '>='  ;
LESS                : '<'   ;
GREATER             : '>'   ;
ASSIGN              : '='   ;
LOGICAL_OR          : '||'  ;
LOGICAL_AND         : '&&'  ;
EXCLAMATION         : '!'   ;

// Разделители
L_PAREN        : '('    ;
R_PAREN        : ')'    ;
COMMA          : ','    ;
SEMICOLON      : ';'    ;

STR  : '"' ( '\\' . | ~["\\] )* '"' ;
CHAR : '\'' ~'\'' '\''              ;
HEX  : '0'[xX][0-9A-Fa-f]+          ;
BITS : '0'[bB][01]+                 ;
DEC  : [0-9]+                       ;
BOOL : 'true' | 'false'             ;

IDENTIFIER : [a-zA-Z_][a-zA-Z_0-9]* ;

source : sourceItem* ;

argDefList : (argDef (COMMA argDef)*)? ;
identifierList : (IDENTIFIER (COMMA IDENTIFIER)*)? ;
exprList       : expr (COMMA expr)* ;

typeRef : TYPE                              #BuiltIn
        | IDENTIFIER                        #Custom
        | typeRef L_PAREN (COMMA)* R_PAREN  #Array
        ;

funcSignature : IDENTIFIER L_PAREN argDefList R_PAREN (AS typeRef)? ;

argDef : IDENTIFIER (AS typeRef)? ;

sourceItem : funcDef ;

funcDef : FUNCTION funcSignature (statement* END FUNCTION)? ;

statement : DIM identifierList AS typeRef                       #Var
          | IF expr THEN statement* (ELSE statement*)? END IF   #If
          | WHILE expr statement* WEND                          #While
          | DO statement* LOOP (WHILE|UNTIL) expr               #Do
          | BREAK                                               #Break
          | expr SEMICOLON                                      #Expression
          ;

expr           : assignmentExpr ;

assignmentExpr : logicOrExpr (ASSIGN assignmentExpr)? ;
logicOrExpr    : logicAndExpr (LOGICAL_OR logicAndExpr)* ;
logicAndExpr   : equalityExpr (LOGICAL_AND equalityExpr)* ;
equalityExpr   : relationalExpr ((EQUALS | NOT_EQUALS) relationalExpr)* ;
relationalExpr : additiveExpr ((LESS | LESS_OR_EQUALS | GREATER | GREATER_OR_EQUALS) additiveExpr)* ;
additiveExpr   : multiplicativeExpr ((PLUS | MINUS) multiplicativeExpr)* ;
multiplicativeExpr : unaryExpr ((MUL | DIV | MOD) unaryExpr)* ;

unaryExpr      : (PLUS | MINUS | EXCLAMATION) unaryExpr
               | postfixExpr
               ;

postfixExpr    : primaryExpr (L_PAREN exprList? R_PAREN)* ;

primaryExpr    : IDENTIFIER
               | literal
               | L_PAREN expr R_PAREN
               ;

literal        : BOOL | STR | CHAR | HEX | BITS | DEC ;
