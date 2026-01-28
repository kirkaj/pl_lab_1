grammar practicumGrammar;

// Lexer rules
IDENTIFIER : [a-zA-Z_][a-zA-Z_0-9]*;
STRING : '"' (~["\\] | '\\' .)* '"';
CHAR : '\'' . '\'';
HEX : '0' [xX] [0-9A-Fa-f]+;
BITS : '0' [bB] [01]+;
DEC : [0-9]+;
BOOL : 'true' | 'false';

// Operator tokens
PLUS : '+';
MINUS : '-';
MULT : '*';
DIV : '/';
MOD : '%';
ASSIGN : '=';
LT : '<';
GT : '>';
EQ : '==';
NEQ : '!=';
AND : '&&';
OR : '||';
BAND : '&';
BOR : '|';
BXOR : '^';
NOT : '!';
BNOT : '~';

// Keywords
FUNCTION : 'function';
END : 'end';
DIM : 'dim';
AS : 'as';
IF : 'if';
THEN : 'then';
ELSE : 'else';
WHILE : 'while';
WEND : 'wend';
DO : 'do';
LOOP : 'loop';
UNTIL : 'until';
BREAK : 'break';

// Builtin types
BOOL_TYPE : 'bool';
BYTE : 'byte';
INT : 'int';
UINT : 'uint';
LONG : 'long';
ULONG : 'ulong';
CHAR_TYPE : 'char';
STRING_TYPE : 'string';

WS : [ \t\r\n]+ -> skip;

// Parser rules
source : sourceItem*;

// FIXED: No left recursion in typeRef
typeRef : baseType ('(' (',')* ')')?;
baseType : builtin | custom;
builtin : BOOL_TYPE | BYTE | INT | UINT | LONG | ULONG | CHAR_TYPE | STRING_TYPE;
custom : IDENTIFIER;

funcSignature : IDENTIFIER '(' argDefList ')' (AS typeRef)?;
argDefList : (argDef (',' argDef)*)?;
argDef : IDENTIFIER (AS typeRef)?;

sourceItem : funcDef;
funcDef : FUNCTION funcSignature (statement* END FUNCTION)?;

statement : var | if | while | do | break | expression;
var : DIM identifierList AS typeRef;
identifierList : (IDENTIFIER (',' IDENTIFIER)*)?;
if : IF expr THEN statement* (ELSE statement*)? END IF;
while : WHILE expr statement* WEND;
do : DO statement* LOOP (WHILE | UNTIL) expr;
break : BREAK;
expression : expr ';';

// FIXED: No left recursion in expr
expr : logicalOr;
logicalOr : logicalAnd (OR logicalAnd)*;
logicalAnd : equality (AND equality)*;
equality : comparison ((EQ | NEQ) comparison)*;
comparison : term ((LT | GT) term)*;
term : factor ((PLUS | MINUS) factor)*;
factor : unary ((MULT | DIV | MOD) unary)*;
unary : (PLUS | MINUS | NOT | BNOT)? primary;
primary : literal | place | braces | callOrIndexer;

braces : '(' expr ')';
callOrIndexer : IDENTIFIER '(' exprList ')';  // Only identifiers can be called/indexed
exprList : (expr (',' expr)*)?;
place : IDENTIFIER;
literal : BOOL | STRING | CHAR | HEX | BITS | DEC;

// Operator precedence is now handled by the expression hierarchy