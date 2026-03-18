/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_COBRA_TAB_H_INCLUDED
# define YY_YY_COBRA_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    CONSTRICT = 258,               /* CONSTRICT  */
    HEAD = 259,                    /* HEAD  */
    SPARE = 260,                   /* SPARE  */
    FIX = 261,                     /* FIX  */
    ITZ = 262,                     /* ITZ  */
    FLT = 263,                     /* FLT  */
    SPEECH = 264,                  /* SPEECH  */
    EMPTY = 265,                   /* EMPTY  */
    COIL = 266,                    /* COIL  */
    FLAG = 267,                    /* FLAG  */
    BOOL = 268,                    /* BOOL  */
    NOTHING = 269,                 /* NOTHING  */
    SPIT = 270,                    /* SPIT  */
    ENGULF = 271,                  /* ENGULF  */
    SHED = 272,                    /* SHED  */
    SENSE = 273,                   /* SENSE  */
    OTHERWISE = 274,               /* OTHERWISE  */
    DURING = 275,                  /* DURING  */
    COIL_LOOP = 276,               /* COIL_LOOP  */
    CRUSH = 277,                   /* CRUSH  */
    SLITHER = 278,                 /* SLITHER  */
    BRANCH = 279,                  /* BRANCH  */
    SCENARIO = 280,                /* SCENARIO  */
    FALLBACK = 281,                /* FALLBACK  */
    TRANSFER = 282,                /* TRANSFER  */
    VARIABLE = 283,                /* VARIABLE  */
    INCLUDE_STRING = 284,          /* INCLUDE_STRING  */
    INTEGER = 285,                 /* INTEGER  */
    FLOAT = 286,                   /* FLOAT  */
    STRING = 287,                  /* STRING  */
    EQ = 288,                      /* EQ  */
    NE = 289,                      /* NE  */
    LE = 290,                      /* LE  */
    GE = 291,                      /* GE  */
    AND = 292,                     /* AND  */
    OR = 293,                      /* OR  */
    LEFT_SHIFT = 294,              /* LEFT_SHIFT  */
    RIGHT_SHIFT = 295,             /* RIGHT_SHIFT  */
    UMINUS = 296                   /* UMINUS  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 22 "cobra.y"

    int ival;
    float fval;
    char* sval;
    Ast* ast;
    Symbol* sym;

#line 113 "cobra.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_COBRA_TAB_H_INCLUDED  */
