grammar Expr;		
identifier
	:[a-zA-Z_]
	|[0-9]
	;	
char
	:'[^']'
	;
hex
	:0[xX][0-9A-Fa-f]+
	;
bits
	:0[bB][01]+
	;
dec
	:[0-9]+
	;
bool
	:'true'
	|'false'
	;
list<item>
	:(item (',' item)*)?
	; 

source: sourceItem*;
typeRef
	:builtin: 'bool'|'byte'|'int'|'uint'|'long'|'ulong'|'char'|'string'
	|custom: identifier
	|array: typeRef '(' (',')* ')'
	;
funcSignature
	:identifier '(' list<argDef> ')' ('as' typeRef)? 
	;
argDef
	:identifier ('as' typeRef)?
	;
sourceItem
	:funcDef: 'function' funcSignature (statement* 'end' 'function')?
	;
statement
	:var: 'dim' list<identifier> 'as' typeRef
	|if: 'if' expr 'then' statement* ('else' statement*)? 'end' 'if'
	|while: 'while' expr statement* 'wend'
	|do: 'do' statement* 'loop' ('while'|'until') expr
	|break: 'break'
	|expression: expr ';'
;
expr
	:binary: expr binOp expr
	|unary: unOp expr
	|braces: '(' expr ')'
	|callOrIndexer: expr '(' list<expr> ')'
	|place: identifier
	|literal: bool|str|char|hex|bits|dec
;
