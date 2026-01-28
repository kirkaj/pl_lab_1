grammar practicumGrammar;

// --- LEXER RULES (Order is critical for precedence) ---

// 1. Keywords (Must come first to reserve the names)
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

// 2. Builtin types (Must also come before IDENTIFIER)
BOOL_TYPE : 'bool';
BYTE : 'byte';
INT : 'int';
UINT : 'uint';
LONG : 'long';
ULONG : 'ulong';
CHAR_TYPE : 'char';
STRING_TYPE : 'string';

// 3. Operators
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

// 4. Literals
STRING : '"' (~["\\] | '\\' .)* '"';
CHAR : '\'' . '\'';
HEX : '0' [xX] [0-9A-Fa-f]+;
BITS : '0' [bB] [01]+;
DEC : [0-9]+;
BOOL : 'true' | 'false';

// 5. Generic Identifier (Must come last)
IDENTIFIER : [a-zA-Z_][a-zA-Z_0-9]*;

// Skip whitespace
WS : [ \t\r\n]+ -> skip;

// --- PARSER RULES (Rule names IF, WHILE, DO, BREAK renamed to avoid token clash) ---

source : sourceItem*;

typeRef : baseType ('(' (',')* ')')?;
baseType : builtin | custom;
builtin : BOOL_TYPE | BYTE | INT | UINT | LONG | ULONG | CHAR_TYPE | STRING_TYPE;
custom : IDENTIFIER;

funcSignature : IDENTIFIER '(' argDefList ')' (AS typeRef)?;
argDefList : (argDef (',' argDef)*)?;
argDef : IDENTIFIER (AS typeRef)?;

sourceItem : funcDef | expression | statement;
funcDef : FUNCTION funcSignature (statement* END FUNCTION);

statement 
: var ';'
| if_ 
| while_ 
| do_ 
| break_ ';'
| expression ';'
;

var : DIM identifierList AS typeRef;
identifierList : (IDENTIFIER (',' IDENTIFIER)*)?;

if_ : IF expr THEN statement* (ELSE statement*)? END IF;
while_ : WHILE expr statement* WEND;
do_ : DO statement* LOOP (WHILE | UNTIL) expr;
break_ : BREAK;
expression : expr ';';

expr : assignment;
assignment
: IDENTIFIER ASSIGN assignment
| logicalOr
;
logicalOr : logicalAnd (OR logicalAnd)*;
logicalAnd : equality (AND equality)*;
equality : comparison ((EQ | NEQ) comparison)*;
comparison : term ((LT | GT) term)*;
term : factor ((PLUS | MINUS) factor)*;
factor : unary ((MULT | DIV | MOD) unary)*;
unary : (PLUS | MINUS | NOT | BNOT)? primary;

primary : literal | place | braces | callOrIndexer;
braces : '(' expr ')';
callOrIndexer : IDENTIFIER '(' exprList ')';

exprList : (expr (',' expr)*)?;
place : IDENTIFIER;

literal : BOOL | STRING | CHAR | HEX | BITS | DEC;
