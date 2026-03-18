/**
 * Cobra Language Compiler - Parser (Bison)
 * CSE 3212 Compiler Design Laboratory
 * Author: Ankon Roy (Roll: 2107113)
 */

%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cobra.h"

extern int line_number;
extern char error_buffer[];
extern int error_column;

int yylex(void);
void yyerror(const char* message);
void log_token(const char* type, const char* value);
%}

%union {
    int ival;
    float fval;
    char* sval;
    Ast* ast;
    Symbol* sym;
}

%token CONSTRICT HEAD SPARE FIX ITZ FLT SPEECH EMPTY COIL FLAG
%token <ival> BOOL
%token NOTHING
%token SPIT ENGULF SHED
%token SENSE OTHERWISE DURING COIL_LOOP CRUSH SLITHER
%token BRANCH SCENARIO FALLBACK TRANSFER
%token <sval> VARIABLE INCLUDE_STRING
%token <ival> INTEGER
%token <fval> FLOAT
%token <sval> STRING
%token EQ NE LE GE AND OR LEFT_SHIFT RIGHT_SHIFT

%right '='
%left OR
%left AND
%left '|'
%left '&'
%left LEFT_SHIFT RIGHT_SHIFT
%left EQ NE
%left '<' '>' LE GE
%left '+' '-'
%left '*' '/' '%'
%right '!' UMINUS

%type <ast> program statement_list statement declaration
%type <ast> expression assignment print_statement spare_statement
%type <ast> if_statement while_statement for_statement
%type <ast> break_statement continue_statement return_statement
%type <ast> block variable_ref expr_list
%type <sym> variable
%type <sval> decl_name

%start program

%%

program
    : optional_include HEAD '(' ')' block {
        log_token("Program", "Complete");
        execute($5);
        free_ast($5);
    }
    ;

optional_include
    : CONSTRICT INCLUDE_STRING { /* Include statement */ }
    | /* empty */
    ;

statement_list
    : statement { $$ = $1; }
    | statement_list statement { $$ = new_ast('L', $1, $2); }
    ;

statement
    : declaration ';' { $$ = $1; }
    | assignment ';' { $$ = $1; }
    | print_statement ';' { $$ = $1; }
    | if_statement { $$ = $1; }
    | while_statement { $$ = $1; }
    | for_statement { $$ = $1; }
    | break_statement ';' { $$ = $1; }
    | continue_statement ';' { $$ = $1; }
    | return_statement ';' { $$ = $1; }
    | spare_statement ';' { $$ = $1; }
    | block { $$ = $1; }
    ;

block
    : ':' '{' {
        push_scope();
        log_token("Block", "Start");
    } statement_list '}' {
        pop_scope();
        log_token("Block", "End");
        $$ = $4;
    }
    | ':' '{' '}' {
        /* empty block */
        push_scope();
        pop_scope();
        $$ = NULL;
    }
    ;

/* Used for declaration targets — symbol doesn't exist yet, so just capture the name */
decl_name
    : VARIABLE { $$ = $1; }
    ;

declaration
    : FIX ITZ decl_name '=' expression {
        add_symbol($3, "itz", 1, NULL);
        Symbol* sym = lookup_symbol($3);
        $$ = sym ? new_asgn(sym, $5) : NULL;
        log_token("Constant Declaration", $3);
        free($3);
    }
    | ITZ decl_name '=' expression {
        add_symbol($2, "itz", 0, NULL);
        Symbol* sym = lookup_symbol($2);
        $$ = sym ? new_asgn(sym, $4) : NULL;
        log_token("Variable Declaration", $2);
        free($2);
    }
    | FLT decl_name '=' expression {
        add_symbol($2, "flt", 0, NULL);
        Symbol* sym = lookup_symbol($2);
        $$ = sym ? new_asgn(sym, $4) : NULL;
        log_token("Float Declaration", $2);
        free($2);
    }
    | SPEECH decl_name '=' expression {
        add_symbol($2, "speech", 0, NULL);
        Symbol* sym = lookup_symbol($2);
        $$ = sym ? new_asgn(sym, $4) : NULL;
        log_token("String Declaration", $2);
        free($2);
    }
    | FLAG decl_name '=' expression {
        add_symbol($2, "flag", 0, NULL);
        Symbol* sym = lookup_symbol($2);
        $$ = sym ? new_asgn(sym, $4) : NULL;
        log_token("Boolean Declaration", $2);
        free($2);
    }
    ;

variable
    : VARIABLE {
        Symbol* sym = lookup_symbol($1);
        if (!sym) {
            char msg[100];
            sprintf(msg, "Undeclared variable '%s'", $1);
            yyerror(msg);
            $$ = NULL;
        } else {
            $$ = sym;
        }
        free($1);
    }
    ;

/* REMOVED THE FLEX RULE THAT WAS HERE */

variable_ref
    : VARIABLE {
        Symbol* sym = lookup_symbol($1);
        if (!sym) {
            char msg[100];
            sprintf(msg, "Undeclared variable '%s'", $1);
            yyerror(msg);
            $$ = NULL;
        } else {
            $$ = new_ref(sym);
        }
        free($1);
    }
    ;

assignment
    : variable '=' expression {
        if ($1) {
            if ($1->is_constant) {
                yyerror("Cannot modify constant");
            }
            $$ = new_asgn($1, $3);
        } else {
            $$ = NULL;
        }
    }
    ;

expression
    : INTEGER {
        $$ = new_num($1);
        log_token("Integer", "Constant");
    }
    | FLOAT {
        $$ = new_float($1);
        log_token("Float", "Constant");
    }
    | STRING {
        $$ = new_string($1);
        log_token("String", "Constant");
    }
    | BOOL {
        $$ = new_bool($1);
        log_token("Boolean", $1 ? "ALIVE" : "DEAD");
    }
    | variable_ref { $$ = $1; }
    | expression '+' expression {
        $$ = new_ast('+', $1, $3);
        log_token("Operation", "Addition");
    }
    | expression '-' expression {
        $$ = new_ast('-', $1, $3);
        log_token("Operation", "Subtraction");
    }
    | expression '*' expression {
        $$ = new_ast('*', $1, $3);
        log_token("Operation", "Multiplication");
    }
    | expression '/' expression {
        $$ = new_ast('/', $1, $3);
        log_token("Operation", "Division");
    }
    | expression '%' expression {
        $$ = new_ast('%', $1, $3);
        log_token("Operation", "Modulo");
    }
    | expression EQ expression {
        $$ = new_ast('E', $1, $3);
        log_token("Comparison", "Equal");
    }
    | expression NE expression {
        $$ = new_ast('N', $1, $3);
        log_token("Comparison", "Not Equal");
    }
    | expression '<' expression {
        $$ = new_ast('<', $1, $3);
        log_token("Comparison", "Less Than");
    }
    | expression '>' expression {
        $$ = new_ast('>', $1, $3);
        log_token("Comparison", "Greater Than");
    }
    | expression LE expression {
        $$ = new_ast('L', $1, $3);
        log_token("Comparison", "Less Equal");
    }
    | expression GE expression {
        $$ = new_ast('G', $1, $3);
        log_token("Comparison", "Greater Equal");
    }
    | expression AND expression {
        $$ = new_ast('A', $1, $3);
        log_token("Logical", "AND");
    }
    | expression OR expression {
        $$ = new_ast('O', $1, $3);
        log_token("Logical", "OR");
    }
    | '!' expression %prec UMINUS {
        $$ = new_ast('!', $2, NULL);
        log_token("Logical", "NOT");
    }
    | '(' expression ')' { $$ = $2; }
    ;

print_statement
    : SPIT '(' expr_list ')' {
        $$ = new_ast('P', $3, NULL);
        log_token("Print", "");
    }
    ;

/* Comma-separated expression list — first expr is the format string,
   the rest are arguments linked as right-children for eval */
expr_list
    : expression { $$ = $1; }
    | expression ',' expr_list { $$ = new_ast(',', $1, $3); }
    ;

spare_statement
    : SPARE {
        $$ = new_ast('R', NULL, NULL);   /* same as shed with no value */
        log_token("Spare", "exit");
    }
    ;

if_statement
    : SENSE '(' expression ')' block {
        $$ = new_if($3, $5, NULL);
        log_token("If Statement", "");
    }
    | SENSE '(' expression ')' block OTHERWISE block {
        $$ = new_if($3, $5, $7);
        log_token("If-Else Statement", "");
    }
    ;

while_statement
    : DURING '(' expression ')' block {
        $$ = new_while($3, $5);
        log_token("While Loop", "");
    }
    ;

for_statement
    : COIL_LOOP '(' assignment ';' expression ';' assignment ')' block {
        /* Desugar: init; while(cond) { body; incr } */
        Ast* loop_body = new_ast('L', $9, $7);
        $$ = new_ast('L', $3, new_while($5, loop_body));
        log_token("For Loop", "");
    }
    ;

break_statement
    : CRUSH {
        $$ = new_ast('B', NULL, NULL);
        log_token("Break", "");
    }
    ;

continue_statement
    : SLITHER {
        $$ = new_ast('C', NULL, NULL);
        log_token("Continue", "");
    }
    ;

return_statement
    : SHED expression {
        $$ = new_ast('R', $2, NULL);
        log_token("Return", "with value");
    }
    | SHED {
        $$ = new_ast('R', NULL, NULL);
        log_token("Return", "void");
    }
    ;

%%

void yyerror(const char* message) {
    fprintf(stderr, "\n❌ ERROR at line %d: %s\n", line_number, message);
    if (error_buffer[0] != '\0') {
        fprintf(stderr, "   Near: %s\n", error_buffer);
        fprintf(stderr, "   %*s^\n", error_column-1, "");
    }
}

void log_token(const char* type, const char* value) {
    printf("📌 Line %d: %s", line_number, type);
    if (value && strlen(value) > 0) {
        printf(" - %s", value);
    }
    printf("\n");
}