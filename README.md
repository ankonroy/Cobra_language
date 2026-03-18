# 🐍 Cobra Programming Language Compiler

**CSE 3212 Compiler Design Laboratory**  
**Author:** Ankon Roy (Roll: 2107113)  
**Date:** 02-02-2026

---

## 📋 Overview

Cobra is a programming language that blends Python's clarity with C's performance. This project implements a complete compiler using **Flex** (lexical analysis) and **Bison** (parsing), with a tree-walking interpreter that executes Cobra programs directly.

---

## 🏗️ Project Structure

```
cobra.l          — Flex lexer (tokenizer)
cobra.y          — Bison parser + grammar rules
cobra.h          — Shared type definitions and prototypes
cobra_funcs.c    — AST nodes, symbol table, evaluator, main()
```

---

## 🔨 Build Instructions

```bash
flex cobra.l
bison -d cobra.y
gcc -o cobra lex.yy.c cobra.tab.c cobra_funcs.c -lm
```

Run a Cobra program:

```bash
./cobra yourfile.cobra
```

---

## ✨ Language Features

### Data Types
| Cobra | Meaning   | Example                    |
|-------|-----------|----------------------------|
| `itz` | integer   | `itz @count = 10;`         |
| `flt` | float     | `flt @pi = 3.14;`          |
| `speech` | string | `speech @name = "Cobra";`  |
| `flag` | boolean  | `flag @ok = ALIVE;`        |

### Constants
```
fix itz @MAX = 100;
```

### Variables
- Must begin with `@` followed by a letter or underscore
- Examples: `@name`, `@counter`, `@my_val`

---

## 📐 Syntax Reference

### Program Entry Point
```
head(): {
    hiss Your code goes here
}
```

### Block Syntax
Blocks use a colon followed by curly braces: `: { ... }`  
Every `sense`, `otherwise`, `during`, and `coil_loop` body must use this form.

### Comments
```
hiss this is a single-line comment

hiss*
    This is a
    multi-line comment
*hiss
```

### I/O
```
spit(@variable);
spit("literal string");
spit(42);
```

### Control Flow

**if / else:**
```
sense (@x > @y): {
    spit("x wins");
}
otherwise: {
    spit("y wins");
}
```

**while loop:**
```
during (@i < 10): {
    spit(@i);
    @i = @i + 1;
}
```

**for loop:**
```
coil_loop (@i = 0; @i < 5; @i = @i + 1): {
    spit(@i);
}
```

**break / continue:**
```
crush;    hiss break out of loop
slither;  hiss skip to next iteration
```

---

## 🧪 Example Program — Factorial

```
head(): {
    itz @n = 7;
    itz @fact = 1;
    during (@n > 1): {
        @fact = @fact * @n;
        @n = @n - 1;
    }
    spit(@fact);
}
```

Output: `🖨️  5040`

---

## 🐛 Bugs Fixed

| # | File | Bug Description |
|---|------|-----------------|
| 1 | `cobra.l` | `"hiss".*` matched before `"hiss*"` (multi-line comment rule never fired) |
| 2 | `cobra.y` | `%left '='` — assignment must be `%right` associative |
| 3 | `cobra.y` | `statement_list` never set `$$` — only last statement in a block was executed |
| 4 | `cobra.y` | Declaration used `variable` (which calls `lookup_symbol`) before the symbol was added — always produced false "Undeclared variable" errors |
| 5 | `cobra.y` | `for_statement` discarded condition, increment, and body — only init ran |
| 6 | `cobra_funcs.c` | `execute()` print case checked literal node type only — variables of type `flt`/`speech`/`flag` printed as integers |
| 7 | `cobra_funcs.c` | `execute()` had no cases for `crush` (break), `slither` (continue), `shed` (return) |
| 8 | `cobra_funcs.c` | `pop_scope()` freed `Symbol` structs during parsing while AST `Ref` nodes still held raw pointers to them — caused segfault at runtime |
| 9 | `cobra_funcs.c` | Assignment in `execute()` called `update_symbol_value()` (string lookup) after scopes were popped — variables never updated, causing infinite loops |
| 10 | `cobra.y` | Block rule used only `:` as delimiter — indentation-free grammar is ambiguous; inner blocks consumed outer statements causing infinite loops |
