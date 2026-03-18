/**
 * Cobra Language Compiler - Header File
 * CSE 3212 Compiler Design Laboratory
 * Author: Ankon Roy (Roll: 2107113)
 */

#ifndef COBRA_H
#define COBRA_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <math.h>
#include <setjmp.h>

/* Control flow signals for break/continue/return */
#define SIGNAL_BREAK    1
#define SIGNAL_CONTINUE 2
#define SIGNAL_RETURN   3

extern jmp_buf break_env;
extern jmp_buf continue_env;
extern int flow_signal;

/* ==================== GLOBAL VARIABLES ==================== */
/* ==================== GLOBAL VARIABLES ==================== */
extern int yylineno;
extern FILE* yyin;
extern int line_number;
extern int scope_level;
extern char error_buffer[1024];  /* Add this */
extern int error_column;          /* Add this */

/* ==================== SYMBOL TABLE ==================== */

typedef struct Symbol {
    char* name;
    char* type;
    int is_constant;
    int scope_level;
    int line_declared;
    union {
        int ival;
        float fval;
        char* sval;
        int bval;
    } value;
    struct Symbol* next;
} Symbol;

typedef struct ScopeNode {
    int scope_id;
    struct ScopeNode* parent;
    Symbol* symbols;
} ScopeNode;

extern ScopeNode* current_scope;

/* ==================== ABSTRACT SYNTAX TREE ==================== */
typedef struct ast {
    int nodetype;
    struct ast* l;
    struct ast* r;
} Ast;

typedef struct numval {
    int nodetype;
    union {
        int ival;
        float fval;
    } value;
} Numval;

typedef struct strval {
    int nodetype;
    char* value;
} Strval;

typedef struct boolval {
    int nodetype;
    int value;
} Boolval;

typedef struct ref {
    int nodetype;
    Symbol* sym;
} Ref;

typedef struct asgn {
    int nodetype;
    Symbol* sym;
    Ast* v;
} Asgn;

typedef struct flow {
    int nodetype;
    Ast* cond;
    Ast* then;
    Ast* els;
} Flow;

/* ==================== FUNCTION PROTOTYPES ==================== */
void init_symbol_table(void);
void push_scope(void);
void pop_scope(void);
Symbol* lookup_symbol(const char* name);
Symbol* lookup_symbol_current_scope(const char* name);
void add_symbol(const char* name, const char* type, int is_constant, void* value);
void update_symbol_value(const char* name, void* value);

Ast* new_ast(int nodetype, Ast* l, Ast* r);
Ast* new_num(int ival);
Ast* new_float(float fval);
Ast* new_string(char* sval);
Ast* new_bool(int bval);
Ast* new_ref(Symbol* sym);
Ast* new_asgn(Symbol* sym, Ast* v);
Ast* new_if(Ast* cond, Ast* then, Ast* els);
Ast* new_while(Ast* cond, Ast* body);
void free_ast(Ast* a);

int eval_int(Ast* a);
float eval_float(Ast* a);
char* eval_string(Ast* a);
void execute(Ast* a);

void spit(char* format, ...);
void yyerror(const char* message);  /* Changed to match implementation */
void log_token(const char* type, const char* value);

#endif