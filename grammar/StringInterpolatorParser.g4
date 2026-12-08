parser grammar StringInterpolatorParser;

options { 
tokenVocab=StringInterpolatorLexer;
}

// Primitives
string: STRING_START ( STRING_TEXT | STRING_ESCAPE )* STRING_END ;
integer: INT ;
float: FLOAT ;
boolean: TRUE | FALSE ;
null: NULL ;
primitive: string | integer | float | boolean | null ;

// Literal arrays
array: OPENB WS* ( expr ( WS* COMMA WS* expr )* )? WS* CLOSEB ;

// Variable reference
variable: DOLLAR ID ;

// Expression suffixes
accessor: DOT WS* ID ;
indexer: OPENB WS* expr WS* CLOSEB ;

// Function call
call: AT? ID ( WS+ unpiped_expression )* ;

// Variable manipulation - var $a = $;
variable_declaration: ( PERSIST WS+ )? ( CONST WS+ )? VAR WS+ DOLLAR ID ( WS* EQUAL WS* expr )? ;
variable_assignment: DOLLAR ID WS* EQUAL WS* unpiped_expression ;
    
// Custom functions - @foo(x, y?) => ( ... );
// Or lambda - @(x, y?) => ( ... )
function_parameter: ID QUESTION?;
function_parameters: OPENP WS* (function_parameter WS* ( COMMA WS* function_parameter WS* )* COMMA? WS* )? CLOSEP ;
function_definition: AT ID? WS* function_parameters? WS* ARROW WS* unpiped_expression ;

// Blocks - ( ...; ... )
block_statement: function_definition  # statementFunctionDefinition
    | variable_declaration            # statementVariableDeclaration
    | expr                            # statementExpression
    ;

block_contents: ( block_statement WS* SEMICOLON WS* )* expr ;
block: OPENP WS* block_contents WS* CLOSEP ;

// We need a special unpiped_expression to prevent a greedy match in function parameters
// When using a general `expr`, the function's last parameter would steal the rest of the 
// piped calls. For example:
// set_new | set_add 2 | set_has 3 | not
// Resolved as 
// set_new | set_add (2 | set_has (3 | not))
// Not 
// ((set_new | set_add 2) | set_has 3) | not
// Like we want

unpiped_expression:
    DOLLAR                                          #expressionDefault
    | primitive                                     #expressionPrimitive
    | variable                                      #expressionVariableReference
    | array                                         #expressionArrayLiteral
    | function_definition                           #expressionFunctionDefinition
    | block                                         #expressionBlock
    | unpiped_expression WS* ( accessor | indexer ) #expressionSuffix
    | BANG unpiped_expression                       #expressionPrefixUnary
    | left=unpiped_expression WS* (
        STAR | SLASH
    ) WS* right=unpiped_expression                  #expressionMultiplyDivide
    | left=unpiped_expression WS* (
        PLUS | HYPHEN
    ) WS* right=unpiped_expression  #expressionAddSubtract
    | left=unpiped_expression WS* (
        ANGLE_BRACE_OPEN 
        | ANGLE_BRACE_CLOSE 
        | OPERATOR_LTE 
        | OPERATOR_GTE
        | OPERATOR_EQUAL
        | OPERATOR_NEQUAL
    ) WS* right=unpiped_expression                  #expressionComparison
    | left=unpiped_expression WS* (
        OPERATOR_AND 
        | OPERATOR_OR 
        | OPERATOR_XOR
    ) WS* right=unpiped_expression                  #expressionBoolean
    | call                                          #expressionInvocation
    | variable_assignment                           #expresssionVariableAssignment
    ;

expr: unpiped_expression                            #expressionUnpiped 
    | expr WS* PIPE WS* ( accessor | indexer )+     #expressionPipedSuffix
    | expr WS* PIPE WS* call                        #expressionPipedInvocation
    ;

//--------------
// Interpolation
//--------------

interpolated_eval: OPEN WS* block_contents WS* CLOSE ;

interpolated_block_end: OPEN SLASH SLASH WS* CLOSE ;

// Loops - {# [1, 2, 3] } { . } {//}
interpolated_loop: OPEN HASH WS* block_contents WS* CLOSE interpolated_string interpolated_block_end;

// Conditionals - {? $v == 2 } This is True {?: $v | eq 3 } This might be true instead {:} This is False {//}
interpolated_conditional_start: OPEN QUESTION WS* block_contents WS* CLOSE ;
interpolated_conditional_elseif: OPEN QUESTION COLON WS* block_contents WS* CLOSE interpolated_string ;
interpolated_conditional_else: OPEN COLON WS* (block_contents WS*)? CLOSE interpolated_string ;
interpolated_conditional: interpolated_conditional_start interpolated_string 
    interpolated_conditional_elseif*
    interpolated_conditional_else?
    interpolated_block_end ;

interpolated_stmt: interpolated_eval | interpolated_loop | interpolated_conditional ;

interpolated_normal: ( NORMAL_TEXT | NORMAL_ESCAPE )+ ;

interpolated_part: interpolated_normal | interpolated_stmt ;

interpolated_string: interpolated_part* ;

program_interpolation: interpolated_string EOF ;
program_expression: WS* block_contents WS* EOF ;
