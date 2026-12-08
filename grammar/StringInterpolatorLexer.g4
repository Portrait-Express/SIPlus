lexer grammar StringInterpolatorLexer;

NORMAL_TEXT: ~[{\\]+;
NORMAL_ESCAPE: '\\' .;
OPEN: '{' -> mode(TEMPLATE);

mode TEMPLATE;

// Keywords
TRUE: 'true' ;
FALSE: 'false' ;
NULL: 'null' ;
VAR: 'var' ;
PERSIST: 'persist' ;
CONST: 'const' ;

// Separators
CLOSE: '}' -> mode(DEFAULT_MODE);
OPENP: '(' ;
CLOSEP: ')' ;
OPENB: '[' ;
CLOSEB: ']' ;

// Math Symbols
PLUS: '+'; 
STAR: '*'; 
SLASH: '/' ;
HYPHEN: '-'; 
AMPERSAND: '&' ;
PIPE: '|' ;
BANG: '!' ;
CARAT: '^' ;
ANGLE_BRACE_OPEN: '<' ;
ANGLE_BRACE_CLOSE: '>' ;

// Other symbols
EQUAL: '=' ;
HASH: '#' ;
DOT: '.' ;
COMMA: ',' ;
DOLLAR: '$' ;
SEMICOLON: ';' ;
COLON: ':' ;
QUESTION: '?' ;
AT: '@' ;
BACKSLASH: '\\' ;

// Operator symbols
OPERATOR_AND: AMPERSAND AMPERSAND ;
OPERATOR_OR: PIPE PIPE ;
OPERATOR_EQUAL: EQUAL EQUAL ;
OPERATOR_NEQUAL: BANG EQUAL ;
OPERATOR_LTE: ANGLE_BRACE_OPEN EQUAL ;
OPERATOR_GTE: ANGLE_BRACE_CLOSE EQUAL ;

// Misc
ARROW: '=>' ;

WS: [ \t\r\n]+;

// Literals
STRING_START: '"' -> mode(STRING);

INT: [0-9_]+
   | '0' [xX] [0-9a-fA-F_]+
   | '0' [oO] [0-7_]+
   | '0' [bB] [01_]+
   ;
   
FLOAT: ( [0-9_]+ '.' [0-9_]* ) | ( '.' [0-9_]+ ) ;

// Identifiers
ID: [a-zA-Z][a-zA-Z0-9_]*;

// catch-all
ANY: .;

mode STRING;

STRING_TEXT: ~["\\]+;
STRING_ESCAPE: '\\' .;
STRING_END: '"' -> mode(TEMPLATE);


