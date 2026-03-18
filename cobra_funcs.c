/**
 * Cobra Language Compiler - Helper Functions
 * CSE 3212 Compiler Design Laboratory
 * Author: Ankon Roy (Roll: 2107113)
 */

#include "cobra.h"

jmp_buf break_env;
jmp_buf continue_env;
int flow_signal = 0;

/* FIX 1: Remove this line - yyin is defined by Flex */
/* FILE* yyin; */  /* DELETE THIS LINE */

int yyparse(void);  /* Keep this declaration */

#define NHASH 9997

ScopeNode* current_scope = NULL;
int next_scope_id = 0;

int yylex(void);  /* forward declaration to satisfy gcc */

void init_symbol_table(void) {
    current_scope = malloc(sizeof(ScopeNode));
    current_scope->scope_id = next_scope_id++;
    current_scope->parent = NULL;
    current_scope->symbols = NULL;
}

void push_scope(void) {
    ScopeNode* new_scope = malloc(sizeof(ScopeNode));
    new_scope->scope_id = next_scope_id++;
    new_scope->parent = current_scope;
    new_scope->symbols = NULL;
    current_scope = new_scope;
}

void pop_scope(void) {
    if (current_scope && current_scope->parent) {
        /* Don't free Symbol structs here — AST Ref nodes hold raw Symbol*
           pointers into this list. Freeing them now causes dangling pointers
           and a segfault when execute() runs after parsing is complete. */
        current_scope = current_scope->parent;
    }
}

Symbol* lookup_symbol(const char* name) {
    ScopeNode* scope = current_scope;
    while (scope) {
        Symbol* sym = scope->symbols;
        while (sym) {
            if (strcmp(sym->name, name) == 0) {
                return sym;
            }
            sym = sym->next;
        }
        scope = scope->parent;
    }
    return NULL;
}

Symbol* lookup_symbol_current_scope(const char* name) {
    Symbol* sym = current_scope->symbols;
    while (sym) {
        if (strcmp(sym->name, name) == 0) {
            return sym;
        }
        sym = sym->next;
    }
    return NULL;
}

void add_symbol(const char* name, const char* type, int is_constant, void* value) {
    printf("DEBUG: Adding symbol %s of type %s\n", name, type);
    
    if (lookup_symbol_current_scope(name)) {
        yyerror("Duplicate declaration");
        return;
    }
    
    Symbol* sym = malloc(sizeof(Symbol));
    sym->name = strdup(name);
    sym->type = strdup(type);
    sym->is_constant = is_constant;
    sym->scope_level = current_scope->scope_id;
    sym->line_declared = line_number;
    
    if (strcmp(type, "itz") == 0) {
        sym->value.ival = value ? *(int*)value : 0;
    } else if (strcmp(type, "flt") == 0) {
        sym->value.fval = value ? *(float*)value : 0.0;
    } else if (strcmp(type, "speech") == 0) {
        sym->value.sval = value ? strdup((char*)value) : strdup("");
    } else if (strcmp(type, "flag") == 0) {
        sym->value.bval = value ? *(int*)value : 0;
    }
    
    sym->next = current_scope->symbols;
    current_scope->symbols = sym;
}

void update_symbol_value(const char* name, void* value) {
    Symbol* sym = lookup_symbol(name);
    if (!sym) return;
    
    if (strcmp(sym->type, "itz") == 0) {
        sym->value.ival = *(int*)value;
    } else if (strcmp(sym->type, "flt") == 0) {
        sym->value.fval = *(float*)value;
    } else if (strcmp(sym->type, "speech") == 0) {
        if (sym->value.sval) free(sym->value.sval);
        sym->value.sval = strdup((char*)value);
    } else if (strcmp(sym->type, "flag") == 0) {
        sym->value.bval = *(int*)value;
    }
}

Ast* new_ast(int nodetype, Ast* l, Ast* r) {
    Ast* a = malloc(sizeof(Ast));
    a->nodetype = nodetype;
    a->l = l;
    a->r = r;
    return a;
}

Ast* new_num(int ival) {
    Numval* n = malloc(sizeof(Numval));
    n->nodetype = 'K';
    n->value.ival = ival;
    return (Ast*)n;
}

Ast* new_float(float fval) {
    Numval* n = malloc(sizeof(Numval));
    n->nodetype = 'F';
    n->value.fval = fval;
    return (Ast*)n;
}

Ast* new_string(char* sval) {
    Strval* s = malloc(sizeof(Strval));
    s->nodetype = 'S';
    s->value = strdup(sval);
    return (Ast*)s;
}

Ast* new_bool(int bval) {
    Boolval* b = malloc(sizeof(Boolval));
    b->nodetype = 'B';
    b->value = bval;
    return (Ast*)b;
}

Ast* new_ref(Symbol* sym) {
    Ref* r = malloc(sizeof(Ref));
    r->nodetype = 'R';
    r->sym = sym;
    return (Ast*)r;
}

Ast* new_asgn(Symbol* sym, Ast* v) {
    Asgn* a = malloc(sizeof(Asgn));
    a->nodetype = '=';
    a->sym = sym;
    a->v = v;
    return (Ast*)a;
}

Ast* new_if(Ast* cond, Ast* then, Ast* els) {
    Flow* f = malloc(sizeof(Flow));
    f->nodetype = 'I';
    f->cond = cond;
    f->then = then;
    f->els = els;
    return (Ast*)f;
}

Ast* new_while(Ast* cond, Ast* body) {
    Flow* f = malloc(sizeof(Flow));
    f->nodetype = 'W';
    f->cond = cond;
    f->then = body;
    f->els = NULL;
    return (Ast*)f;
}

void free_ast(Ast* a) {
    if (!a) return;
    
    switch (a->nodetype) {
        case 'K': case 'F': case 'S': case 'B': case 'R':
            break;
        case '=':
            free_ast(((Asgn*)a)->v);
            break;
        case 'I': case 'W':
            free_ast(((Flow*)a)->cond);
            free_ast(((Flow*)a)->then);
            free_ast(((Flow*)a)->els);
            break;
        default:
            free_ast(a->l);
            free_ast(a->r);
    }
    free(a);
}

int eval_int(Ast* a) {
    if (!a) return 0;
    
    switch (a->nodetype) {
        case 'K': return ((Numval*)a)->value.ival;
        case 'F': return (int)((Numval*)a)->value.fval;
        case 'B': return ((Boolval*)a)->value;
        case 'R': return ((Ref*)a)->sym->value.ival;
        case '+': return eval_int(a->l) + eval_int(a->r);
        case '-': return eval_int(a->l) - eval_int(a->r);
        case '*': return eval_int(a->l) * eval_int(a->r);
        case '/': return eval_int(a->l) / eval_int(a->r);
        case '%': return eval_int(a->l) % eval_int(a->r);
        case 'E': return eval_int(a->l) == eval_int(a->r);
        case 'N': return eval_int(a->l) != eval_int(a->r);
        case '<': return eval_int(a->l) < eval_int(a->r);
        case '>': return eval_int(a->l) > eval_int(a->r);
        case 'L': return eval_int(a->l) <= eval_int(a->r);
        case 'G': return eval_int(a->l) >= eval_int(a->r);
        case 'A': return eval_int(a->l) && eval_int(a->r);
        case 'O': return eval_int(a->l) || eval_int(a->r);
        case '!': return !eval_int(a->l);
        default: return 0;
    }
}

float eval_float(Ast* a) {
    if (!a) return 0.0;
    
    switch (a->nodetype) {
        case 'K': return ((Numval*)a)->value.ival;
        case 'F': return ((Numval*)a)->value.fval;
        case 'B': return ((Boolval*)a)->value;
        case 'R': return ((Ref*)a)->sym->value.fval;
        case '+': return eval_float(a->l) + eval_float(a->r);
        case '-': return eval_float(a->l) - eval_float(a->r);
        case '*': return eval_float(a->l) * eval_float(a->r);
        case '/': return eval_float(a->l) / eval_float(a->r);
        default: return 0.0;
    }
}

char* eval_string(Ast* a) {
    if (!a) return "";
    if (a->nodetype == 'S') return ((Strval*)a)->value;
    if (a->nodetype == 'R') return ((Ref*)a)->sym->value.sval;
    return "";
}

void execute(Ast* a) {
    if (!a) return;
    
    switch (a->nodetype) {
        case '=': {
            Asgn* asgn = (Asgn*)a;
            Symbol* sym = asgn->sym;
            /* Update directly through the pointer — the scope may have been
               popped at parse time so lookup_symbol won't find it at runtime. */
            if (strcmp(sym->type, "itz") == 0) {
                sym->value.ival = eval_int(asgn->v);
            } else if (strcmp(sym->type, "flt") == 0) {
                sym->value.fval = eval_float(asgn->v);
            } else if (strcmp(sym->type, "speech") == 0) {
                char* val = eval_string(asgn->v);
                if (sym->value.sval) free(sym->value.sval);
                sym->value.sval = strdup(val);
            } else if (strcmp(sym->type, "flag") == 0) {
                sym->value.bval = eval_int(asgn->v);
            }
            break;
        }
        case 'P': {
            Ast* expr = a->l;
            /* Single-arg spit */
            if (expr->nodetype != ',') {
                if (expr->nodetype == 'S') {
                    spit("%s", eval_string(expr));
                } else if (expr->nodetype == 'F') {
                    spit("%f", eval_float(expr));
                } else if (expr->nodetype == 'R') {
                    Symbol* sym = ((Ref*)expr)->sym;
                    if (strcmp(sym->type, "speech") == 0)
                        spit("%s", sym->value.sval ? sym->value.sval : "");
                    else if (strcmp(sym->type, "flt") == 0)
                        spit("%f", sym->value.fval);
                    else if (strcmp(sym->type, "flag") == 0)
                        spit("%s", sym->value.bval ? "ALIVE" : "DEAD");
                    else
                        spit("%d", sym->value.ival);
                } else {
                    spit("%d", eval_int(expr));
                }
                break;
            }
            /* Multi-arg spit: walk the ',' chain.
               First node must be a format string. */
            char* fmt = eval_string(expr->l);
            Ast* args = expr->r;

            /* Build output by scanning format string for %d/%f/%s */
            printf("🖨️  ");
            const char* p = fmt;
            while (*p) {
                if (*p == '%' && *(p+1) != '\0') {
                    p++;
                    if (!args) { printf("%%%c", *p); p++; continue; }
                    Ast* arg = (args->nodetype == ',') ? args->l : args;
                    /* Resolve argument by its actual type for safety */
                    if (*p == 'd') {
                        printf("%d", eval_int(arg));
                    } else if (*p == 'f') {
                        printf("%f", eval_float(arg));
                    } else if (*p == 's') {
                        /* For Ref nodes, check the stored type */
                        if (arg->nodetype == 'R') {
                            Symbol* sym = ((Ref*)arg)->sym;
                            if (strcmp(sym->type, "speech") == 0)
                                printf("%s", sym->value.sval ? sym->value.sval : "");
                            else if (strcmp(sym->type, "flt") == 0)
                                printf("%f", sym->value.fval);
                            else if (strcmp(sym->type, "flag") == 0)
                                printf("%s", sym->value.bval ? "ALIVE" : "DEAD");
                            else
                                printf("%d", sym->value.ival);
                        } else {
                            printf("%s", eval_string(arg));
                        }
                    } else {
                        printf("%%%c", *p);
                    }
                    p++;
                    if (args->nodetype == ',') args = args->r;
                    else args = NULL;
                } else {
                    putchar(*p++);
                }
            }
            printf("\n");
            break;
        }
        case 'I': {
            Flow* f = (Flow*)a;
            if (eval_int(f->cond)) {
                execute(f->then);
            } else if (f->els) {
                execute(f->els);
            }
            break;
        }
        case 'W': {
            Flow* f = (Flow*)a;
            jmp_buf saved_break, saved_continue;
            memcpy(saved_break, break_env, sizeof(jmp_buf));
            memcpy(saved_continue, continue_env, sizeof(jmp_buf));

            while (eval_int(f->cond)) {
                int sig = setjmp(continue_env);
                if (sig == SIGNAL_CONTINUE) continue;

                int bsig = setjmp(break_env);
                if (bsig == SIGNAL_BREAK) break;

                execute(f->then);
            }
            memcpy(break_env, saved_break, sizeof(jmp_buf));
            memcpy(continue_env, saved_continue, sizeof(jmp_buf));
            break;
        }
        case 'B':   /* crush (break) */
            longjmp(break_env, SIGNAL_BREAK);
            break;
        case 'C':   /* slither (continue) */
            longjmp(continue_env, SIGNAL_CONTINUE);
            break;
        case 'R':   /* shed (return) */
            flow_signal = SIGNAL_RETURN;
            break;
        case 'L':
            execute(a->l);
            execute(a->r);
            break;
        default:
            if (a->l) execute(a->l);
            if (a->r) execute(a->r);
    }
}

void spit(char* format, ...) {
    va_list args;
    va_start(args, format);
    printf("🖨️  ");
    vprintf(format, args);
    printf("\n");
    va_end(args);
}

/* FIX 2: Remove this commented code - it's in cobra.y */
/* void yyerror(const char* message) { ... } */

int main(int argc, char** argv) {
    if (argc != 2) {
        printf("Usage: %s <source.cobra>\n", argv[0]);
        return 1;
    }
    
    FILE* file = fopen(argv[1], "r");
    if (!file) {
        printf("Cannot open file: %s\n", argv[1]);
        return 1;
    }
    
    yyin = file;  /* Now this works - yyin is extern from Flex */
    init_symbol_table();
    
    printf("\n🐍 Cobra Language Compiler v1.0\n");
    printf("================================\n");
    
    int result = yyparse();
    
    if (result == 0) {
        printf("\n✅ Compilation successful!\n");
    } else {
        printf("\n❌ Compilation failed!\n");
    }
    
    fclose(file);
    return result;
}