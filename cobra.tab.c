/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 7 "cobra.y"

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

#line 86 "cobra.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "cobra.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_CONSTRICT = 3,                  /* CONSTRICT  */
  YYSYMBOL_HEAD = 4,                       /* HEAD  */
  YYSYMBOL_SPARE = 5,                      /* SPARE  */
  YYSYMBOL_FIX = 6,                        /* FIX  */
  YYSYMBOL_ITZ = 7,                        /* ITZ  */
  YYSYMBOL_FLT = 8,                        /* FLT  */
  YYSYMBOL_SPEECH = 9,                     /* SPEECH  */
  YYSYMBOL_EMPTY = 10,                     /* EMPTY  */
  YYSYMBOL_COIL = 11,                      /* COIL  */
  YYSYMBOL_FLAG = 12,                      /* FLAG  */
  YYSYMBOL_BOOL = 13,                      /* BOOL  */
  YYSYMBOL_NOTHING = 14,                   /* NOTHING  */
  YYSYMBOL_SPIT = 15,                      /* SPIT  */
  YYSYMBOL_ENGULF = 16,                    /* ENGULF  */
  YYSYMBOL_SHED = 17,                      /* SHED  */
  YYSYMBOL_SENSE = 18,                     /* SENSE  */
  YYSYMBOL_OTHERWISE = 19,                 /* OTHERWISE  */
  YYSYMBOL_DURING = 20,                    /* DURING  */
  YYSYMBOL_COIL_LOOP = 21,                 /* COIL_LOOP  */
  YYSYMBOL_CRUSH = 22,                     /* CRUSH  */
  YYSYMBOL_SLITHER = 23,                   /* SLITHER  */
  YYSYMBOL_BRANCH = 24,                    /* BRANCH  */
  YYSYMBOL_SCENARIO = 25,                  /* SCENARIO  */
  YYSYMBOL_FALLBACK = 26,                  /* FALLBACK  */
  YYSYMBOL_TRANSFER = 27,                  /* TRANSFER  */
  YYSYMBOL_VARIABLE = 28,                  /* VARIABLE  */
  YYSYMBOL_INCLUDE_STRING = 29,            /* INCLUDE_STRING  */
  YYSYMBOL_INTEGER = 30,                   /* INTEGER  */
  YYSYMBOL_FLOAT = 31,                     /* FLOAT  */
  YYSYMBOL_STRING = 32,                    /* STRING  */
  YYSYMBOL_EQ = 33,                        /* EQ  */
  YYSYMBOL_NE = 34,                        /* NE  */
  YYSYMBOL_LE = 35,                        /* LE  */
  YYSYMBOL_GE = 36,                        /* GE  */
  YYSYMBOL_AND = 37,                       /* AND  */
  YYSYMBOL_OR = 38,                        /* OR  */
  YYSYMBOL_LEFT_SHIFT = 39,                /* LEFT_SHIFT  */
  YYSYMBOL_RIGHT_SHIFT = 40,               /* RIGHT_SHIFT  */
  YYSYMBOL_41_ = 41,                       /* '='  */
  YYSYMBOL_42_ = 42,                       /* '|'  */
  YYSYMBOL_43_ = 43,                       /* '&'  */
  YYSYMBOL_44_ = 44,                       /* '<'  */
  YYSYMBOL_45_ = 45,                       /* '>'  */
  YYSYMBOL_46_ = 46,                       /* '+'  */
  YYSYMBOL_47_ = 47,                       /* '-'  */
  YYSYMBOL_48_ = 48,                       /* '*'  */
  YYSYMBOL_49_ = 49,                       /* '/'  */
  YYSYMBOL_50_ = 50,                       /* '%'  */
  YYSYMBOL_51_ = 51,                       /* '!'  */
  YYSYMBOL_UMINUS = 52,                    /* UMINUS  */
  YYSYMBOL_53_ = 53,                       /* '('  */
  YYSYMBOL_54_ = 54,                       /* ')'  */
  YYSYMBOL_55_ = 55,                       /* ';'  */
  YYSYMBOL_56_ = 56,                       /* ':'  */
  YYSYMBOL_57_ = 57,                       /* '{'  */
  YYSYMBOL_58_ = 58,                       /* '}'  */
  YYSYMBOL_59_ = 59,                       /* ','  */
  YYSYMBOL_YYACCEPT = 60,                  /* $accept  */
  YYSYMBOL_program = 61,                   /* program  */
  YYSYMBOL_optional_include = 62,          /* optional_include  */
  YYSYMBOL_statement_list = 63,            /* statement_list  */
  YYSYMBOL_statement = 64,                 /* statement  */
  YYSYMBOL_block = 65,                     /* block  */
  YYSYMBOL_66_1 = 66,                      /* $@1  */
  YYSYMBOL_decl_name = 67,                 /* decl_name  */
  YYSYMBOL_declaration = 68,               /* declaration  */
  YYSYMBOL_variable = 69,                  /* variable  */
  YYSYMBOL_variable_ref = 70,              /* variable_ref  */
  YYSYMBOL_assignment = 71,                /* assignment  */
  YYSYMBOL_expression = 72,                /* expression  */
  YYSYMBOL_print_statement = 73,           /* print_statement  */
  YYSYMBOL_expr_list = 74,                 /* expr_list  */
  YYSYMBOL_spare_statement = 75,           /* spare_statement  */
  YYSYMBOL_if_statement = 76,              /* if_statement  */
  YYSYMBOL_while_statement = 77,           /* while_statement  */
  YYSYMBOL_for_statement = 78,             /* for_statement  */
  YYSYMBOL_break_statement = 79,           /* break_statement  */
  YYSYMBOL_continue_statement = 80,        /* continue_statement  */
  YYSYMBOL_return_statement = 81           /* return_statement  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  5
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   281

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  60
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  22
/* YYNRULES -- Number of rules.  */
#define YYNRULES  61
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  132

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   296


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    51,     2,     2,     2,    50,    43,     2,
      53,    54,    48,    46,    59,    47,     2,    49,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    56,    55,
      44,    41,    45,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    57,    42,    58,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    52
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    67,    67,    75,    76,    80,    81,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    99,    99,
     107,   117,   121,   128,   135,   142,   149,   159,   176,   191,
     204,   208,   212,   216,   220,   221,   225,   229,   233,   237,
     241,   245,   249,   253,   257,   261,   265,   269,   273,   277,
     281,   290,   291,   295,   302,   306,   313,   320,   329,   336,
     343,   347
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "CONSTRICT", "HEAD",
  "SPARE", "FIX", "ITZ", "FLT", "SPEECH", "EMPTY", "COIL", "FLAG", "BOOL",
  "NOTHING", "SPIT", "ENGULF", "SHED", "SENSE", "OTHERWISE", "DURING",
  "COIL_LOOP", "CRUSH", "SLITHER", "BRANCH", "SCENARIO", "FALLBACK",
  "TRANSFER", "VARIABLE", "INCLUDE_STRING", "INTEGER", "FLOAT", "STRING",
  "EQ", "NE", "LE", "GE", "AND", "OR", "LEFT_SHIFT", "RIGHT_SHIFT", "'='",
  "'|'", "'&'", "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "'!'",
  "UMINUS", "'('", "')'", "';'", "':'", "'{'", "'}'", "','", "$accept",
  "program", "optional_include", "statement_list", "statement", "block",
  "$@1", "decl_name", "declaration", "variable", "variable_ref",
  "assignment", "expression", "print_statement", "expr_list",
  "spare_statement", "if_statement", "while_statement", "for_statement",
  "break_statement", "continue_statement", "return_statement", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-55)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       9,   -24,    13,    11,   -55,   -55,   -37,   -36,   -35,   -31,
     -55,   -30,   -55,     2,   -55,    22,    12,    12,    12,    12,
     -12,    74,   -11,   -10,     3,   -55,   -55,   -55,    73,   -55,
     -55,     4,    16,    19,    20,    21,   -55,   -55,   -55,    28,
      29,    31,    12,   -55,    48,    51,    56,    57,    74,   -55,
     -55,   -55,   -55,   -55,    74,    74,   -55,   206,    74,    74,
      71,   -55,   -55,   -55,    74,   -55,   -55,   -55,   -55,   -55,
     -55,    62,    74,    74,    74,    74,    99,    53,   -55,   140,
      74,    74,    74,    74,    74,    74,    74,    74,    74,    74,
      74,    74,    74,   162,   184,    54,   206,    74,   206,   206,
     206,   206,    74,   -55,   -55,     1,     1,    66,    66,   231,
     224,    66,    66,   -17,   -17,   -55,   -55,   -55,   -35,   -35,
      74,   206,   -55,    89,   -55,   117,   -35,    71,   -55,    63,
     -35,   -55
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       4,     0,     0,     0,     3,     1,     0,     0,     0,     0,
       2,    18,    20,     0,    53,     0,     0,     0,     0,     0,
       0,    61,     0,     0,     0,    58,    59,    27,     0,     5,
      17,     0,     0,     0,     0,     0,    10,    11,    12,     0,
       0,     0,     0,    21,     0,     0,     0,     0,     0,    33,
      28,    30,    31,    32,     0,     0,    34,    60,     0,     0,
       0,    19,     6,     7,     0,     8,     9,    16,    13,    14,
      15,     0,     0,     0,     0,     0,    51,     0,    48,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    29,     0,    23,    24,
      25,    26,     0,    50,    49,    40,    41,    44,    45,    46,
      47,    42,    43,    35,    36,    37,    38,    39,     0,     0,
       0,    22,    52,    54,    56,     0,     0,     0,    55,     0,
       0,    57
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -55,   -55,   -55,   -55,    91,    -8,   -55,   -15,   -55,   -55,
     -55,   -54,   -20,   -55,    18,   -55,   -55,   -55,   -55,   -55,
     -55,   -55
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,     3,    28,    29,    30,    13,    44,    31,    32,
      56,    33,    76,    34,    77,    35,    36,    37,    38,    39,
      40,    41
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      10,    57,    45,    46,    47,     4,    95,    14,    15,    16,
      17,    18,     1,     5,    19,     6,     7,    20,     8,    21,
      22,     9,    23,    24,    25,    26,    11,    71,    12,    42,
      27,    90,    91,    92,    78,    79,    82,    83,    93,    94,
      43,    48,    58,    59,    96,    86,    87,    88,    89,    90,
      91,    92,    98,    99,   100,   101,    60,    64,     9,    63,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   129,    65,    66,    67,   121,    14,    15,
      16,    17,    18,    68,    69,    19,    70,    49,    20,    72,
      21,    22,    73,    23,    24,    25,    26,    74,    75,    27,
     125,    27,    50,    97,    51,    52,    53,   103,   126,   120,
     123,   124,    88,    89,    90,    91,    92,   130,   128,    62,
     122,     0,   131,     0,     0,    54,     0,    55,     0,     9,
       0,    61,    80,    81,    82,    83,    84,    85,     0,     0,
       0,     0,     0,    86,    87,    88,    89,    90,    91,    92,
      80,    81,    82,    83,    84,    85,     0,     0,   102,     0,
       0,    86,    87,    88,    89,    90,    91,    92,     0,     0,
       0,     0,   127,    80,    81,    82,    83,    84,    85,     0,
       0,     0,     0,     0,    86,    87,    88,    89,    90,    91,
      92,     0,     0,     0,   104,    80,    81,    82,    83,    84,
      85,     0,     0,     0,     0,     0,    86,    87,    88,    89,
      90,    91,    92,     0,     0,     0,   118,    80,    81,    82,
      83,    84,    85,     0,     0,     0,     0,     0,    86,    87,
      88,    89,    90,    91,    92,     0,     0,     0,   119,    80,
      81,    82,    83,    84,    85,     0,     0,     0,     0,     0,
      86,    87,    88,    89,    90,    91,    92,    80,    81,    82,
      83,    84,     0,     0,    80,    81,    82,    83,    86,    87,
      88,    89,    90,    91,    92,    86,    87,    88,    89,    90,
      91,    92
};

static const yytype_int16 yycheck[] =
{
       8,    21,    17,    18,    19,    29,    60,     5,     6,     7,
       8,     9,     3,     0,    12,     4,    53,    15,    54,    17,
      18,    56,    20,    21,    22,    23,    57,    42,    58,     7,
      28,    48,    49,    50,    54,    55,    35,    36,    58,    59,
      28,    53,    53,    53,    64,    44,    45,    46,    47,    48,
      49,    50,    72,    73,    74,    75,    53,    41,    56,    55,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,    92,   127,    55,    55,    55,    97,     5,     6,
       7,     8,     9,    55,    55,    12,    55,    13,    15,    41,
      17,    18,    41,    20,    21,    22,    23,    41,    41,    28,
     120,    28,    28,    41,    30,    31,    32,    54,    19,    55,
     118,   119,    46,    47,    48,    49,    50,    54,   126,    28,
     102,    -1,   130,    -1,    -1,    51,    -1,    53,    -1,    56,
      -1,    58,    33,    34,    35,    36,    37,    38,    -1,    -1,
      -1,    -1,    -1,    44,    45,    46,    47,    48,    49,    50,
      33,    34,    35,    36,    37,    38,    -1,    -1,    59,    -1,
      -1,    44,    45,    46,    47,    48,    49,    50,    -1,    -1,
      -1,    -1,    55,    33,    34,    35,    36,    37,    38,    -1,
      -1,    -1,    -1,    -1,    44,    45,    46,    47,    48,    49,
      50,    -1,    -1,    -1,    54,    33,    34,    35,    36,    37,
      38,    -1,    -1,    -1,    -1,    -1,    44,    45,    46,    47,
      48,    49,    50,    -1,    -1,    -1,    54,    33,    34,    35,
      36,    37,    38,    -1,    -1,    -1,    -1,    -1,    44,    45,
      46,    47,    48,    49,    50,    -1,    -1,    -1,    54,    33,
      34,    35,    36,    37,    38,    -1,    -1,    -1,    -1,    -1,
      44,    45,    46,    47,    48,    49,    50,    33,    34,    35,
      36,    37,    -1,    -1,    33,    34,    35,    36,    44,    45,
      46,    47,    48,    49,    50,    44,    45,    46,    47,    48,
      49,    50
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    61,    62,    29,     0,     4,    53,    54,    56,
      65,    57,    58,    66,     5,     6,     7,     8,     9,    12,
      15,    17,    18,    20,    21,    22,    23,    28,    63,    64,
      65,    68,    69,    71,    73,    75,    76,    77,    78,    79,
      80,    81,     7,    28,    67,    67,    67,    67,    53,    13,
      28,    30,    31,    32,    51,    53,    70,    72,    53,    53,
      53,    58,    64,    55,    41,    55,    55,    55,    55,    55,
      55,    67,    41,    41,    41,    41,    72,    74,    72,    72,
      33,    34,    35,    36,    37,    38,    44,    45,    46,    47,
      48,    49,    50,    72,    72,    71,    72,    41,    72,    72,
      72,    72,    59,    54,    54,    72,    72,    72,    72,    72,
      72,    72,    72,    72,    72,    72,    72,    72,    54,    54,
      55,    72,    74,    65,    65,    72,    19,    55,    65,    71,
      54,    65
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    60,    61,    62,    62,    63,    63,    64,    64,    64,
      64,    64,    64,    64,    64,    64,    64,    64,    66,    65,
      65,    67,    68,    68,    68,    68,    68,    69,    70,    71,
      72,    72,    72,    72,    72,    72,    72,    72,    72,    72,
      72,    72,    72,    72,    72,    72,    72,    72,    72,    72,
      73,    74,    74,    75,    76,    76,    77,    78,    79,    80,
      81,    81
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     5,     2,     0,     1,     2,     2,     2,     2,
       1,     1,     1,     2,     2,     2,     2,     1,     0,     5,
       3,     1,     5,     4,     4,     4,     4,     1,     1,     3,
       1,     1,     1,     1,     1,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     2,     3,
       4,     1,     3,     1,     5,     7,     5,     9,     1,     1,
       2,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: optional_include HEAD '(' ')' block  */
#line 67 "cobra.y"
                                          {
        log_token("Program", "Complete");
        execute((yyvsp[0].ast));
        free_ast((yyvsp[0].ast));
    }
#line 1276 "cobra.tab.c"
    break;

  case 3: /* optional_include: CONSTRICT INCLUDE_STRING  */
#line 75 "cobra.y"
                               { /* Include statement */ }
#line 1282 "cobra.tab.c"
    break;

  case 5: /* statement_list: statement  */
#line 80 "cobra.y"
                { (yyval.ast) = (yyvsp[0].ast); }
#line 1288 "cobra.tab.c"
    break;

  case 6: /* statement_list: statement_list statement  */
#line 81 "cobra.y"
                               { (yyval.ast) = new_ast('L', (yyvsp[-1].ast), (yyvsp[0].ast)); }
#line 1294 "cobra.tab.c"
    break;

  case 7: /* statement: declaration ';'  */
#line 85 "cobra.y"
                      { (yyval.ast) = (yyvsp[-1].ast); }
#line 1300 "cobra.tab.c"
    break;

  case 8: /* statement: assignment ';'  */
#line 86 "cobra.y"
                     { (yyval.ast) = (yyvsp[-1].ast); }
#line 1306 "cobra.tab.c"
    break;

  case 9: /* statement: print_statement ';'  */
#line 87 "cobra.y"
                          { (yyval.ast) = (yyvsp[-1].ast); }
#line 1312 "cobra.tab.c"
    break;

  case 10: /* statement: if_statement  */
#line 88 "cobra.y"
                   { (yyval.ast) = (yyvsp[0].ast); }
#line 1318 "cobra.tab.c"
    break;

  case 11: /* statement: while_statement  */
#line 89 "cobra.y"
                      { (yyval.ast) = (yyvsp[0].ast); }
#line 1324 "cobra.tab.c"
    break;

  case 12: /* statement: for_statement  */
#line 90 "cobra.y"
                    { (yyval.ast) = (yyvsp[0].ast); }
#line 1330 "cobra.tab.c"
    break;

  case 13: /* statement: break_statement ';'  */
#line 91 "cobra.y"
                          { (yyval.ast) = (yyvsp[-1].ast); }
#line 1336 "cobra.tab.c"
    break;

  case 14: /* statement: continue_statement ';'  */
#line 92 "cobra.y"
                             { (yyval.ast) = (yyvsp[-1].ast); }
#line 1342 "cobra.tab.c"
    break;

  case 15: /* statement: return_statement ';'  */
#line 93 "cobra.y"
                           { (yyval.ast) = (yyvsp[-1].ast); }
#line 1348 "cobra.tab.c"
    break;

  case 16: /* statement: spare_statement ';'  */
#line 94 "cobra.y"
                          { (yyval.ast) = (yyvsp[-1].ast); }
#line 1354 "cobra.tab.c"
    break;

  case 17: /* statement: block  */
#line 95 "cobra.y"
            { (yyval.ast) = (yyvsp[0].ast); }
#line 1360 "cobra.tab.c"
    break;

  case 18: /* $@1: %empty  */
#line 99 "cobra.y"
              {
        push_scope();
        log_token("Block", "Start");
    }
#line 1369 "cobra.tab.c"
    break;

  case 19: /* block: ':' '{' $@1 statement_list '}'  */
#line 102 "cobra.y"
                         {
        pop_scope();
        log_token("Block", "End");
        (yyval.ast) = (yyvsp[-1].ast);
    }
#line 1379 "cobra.tab.c"
    break;

  case 20: /* block: ':' '{' '}'  */
#line 107 "cobra.y"
                  {
        /* empty block */
        push_scope();
        pop_scope();
        (yyval.ast) = NULL;
    }
#line 1390 "cobra.tab.c"
    break;

  case 21: /* decl_name: VARIABLE  */
#line 117 "cobra.y"
               { (yyval.sval) = (yyvsp[0].sval); }
#line 1396 "cobra.tab.c"
    break;

  case 22: /* declaration: FIX ITZ decl_name '=' expression  */
#line 121 "cobra.y"
                                       {
        add_symbol((yyvsp[-2].sval), "itz", 1, NULL);
        Symbol* sym = lookup_symbol((yyvsp[-2].sval));
        (yyval.ast) = sym ? new_asgn(sym, (yyvsp[0].ast)) : NULL;
        log_token("Constant Declaration", (yyvsp[-2].sval));
        free((yyvsp[-2].sval));
    }
#line 1408 "cobra.tab.c"
    break;

  case 23: /* declaration: ITZ decl_name '=' expression  */
#line 128 "cobra.y"
                                   {
        add_symbol((yyvsp[-2].sval), "itz", 0, NULL);
        Symbol* sym = lookup_symbol((yyvsp[-2].sval));
        (yyval.ast) = sym ? new_asgn(sym, (yyvsp[0].ast)) : NULL;
        log_token("Variable Declaration", (yyvsp[-2].sval));
        free((yyvsp[-2].sval));
    }
#line 1420 "cobra.tab.c"
    break;

  case 24: /* declaration: FLT decl_name '=' expression  */
#line 135 "cobra.y"
                                   {
        add_symbol((yyvsp[-2].sval), "flt", 0, NULL);
        Symbol* sym = lookup_symbol((yyvsp[-2].sval));
        (yyval.ast) = sym ? new_asgn(sym, (yyvsp[0].ast)) : NULL;
        log_token("Float Declaration", (yyvsp[-2].sval));
        free((yyvsp[-2].sval));
    }
#line 1432 "cobra.tab.c"
    break;

  case 25: /* declaration: SPEECH decl_name '=' expression  */
#line 142 "cobra.y"
                                      {
        add_symbol((yyvsp[-2].sval), "speech", 0, NULL);
        Symbol* sym = lookup_symbol((yyvsp[-2].sval));
        (yyval.ast) = sym ? new_asgn(sym, (yyvsp[0].ast)) : NULL;
        log_token("String Declaration", (yyvsp[-2].sval));
        free((yyvsp[-2].sval));
    }
#line 1444 "cobra.tab.c"
    break;

  case 26: /* declaration: FLAG decl_name '=' expression  */
#line 149 "cobra.y"
                                    {
        add_symbol((yyvsp[-2].sval), "flag", 0, NULL);
        Symbol* sym = lookup_symbol((yyvsp[-2].sval));
        (yyval.ast) = sym ? new_asgn(sym, (yyvsp[0].ast)) : NULL;
        log_token("Boolean Declaration", (yyvsp[-2].sval));
        free((yyvsp[-2].sval));
    }
#line 1456 "cobra.tab.c"
    break;

  case 27: /* variable: VARIABLE  */
#line 159 "cobra.y"
               {
        Symbol* sym = lookup_symbol((yyvsp[0].sval));
        if (!sym) {
            char msg[100];
            sprintf(msg, "Undeclared variable '%s'", (yyvsp[0].sval));
            yyerror(msg);
            (yyval.sym) = NULL;
        } else {
            (yyval.sym) = sym;
        }
        free((yyvsp[0].sval));
    }
#line 1473 "cobra.tab.c"
    break;

  case 28: /* variable_ref: VARIABLE  */
#line 176 "cobra.y"
               {
        Symbol* sym = lookup_symbol((yyvsp[0].sval));
        if (!sym) {
            char msg[100];
            sprintf(msg, "Undeclared variable '%s'", (yyvsp[0].sval));
            yyerror(msg);
            (yyval.ast) = NULL;
        } else {
            (yyval.ast) = new_ref(sym);
        }
        free((yyvsp[0].sval));
    }
#line 1490 "cobra.tab.c"
    break;

  case 29: /* assignment: variable '=' expression  */
#line 191 "cobra.y"
                              {
        if ((yyvsp[-2].sym)) {
            if ((yyvsp[-2].sym)->is_constant) {
                yyerror("Cannot modify constant");
            }
            (yyval.ast) = new_asgn((yyvsp[-2].sym), (yyvsp[0].ast));
        } else {
            (yyval.ast) = NULL;
        }
    }
#line 1505 "cobra.tab.c"
    break;

  case 30: /* expression: INTEGER  */
#line 204 "cobra.y"
              {
        (yyval.ast) = new_num((yyvsp[0].ival));
        log_token("Integer", "Constant");
    }
#line 1514 "cobra.tab.c"
    break;

  case 31: /* expression: FLOAT  */
#line 208 "cobra.y"
            {
        (yyval.ast) = new_float((yyvsp[0].fval));
        log_token("Float", "Constant");
    }
#line 1523 "cobra.tab.c"
    break;

  case 32: /* expression: STRING  */
#line 212 "cobra.y"
             {
        (yyval.ast) = new_string((yyvsp[0].sval));
        log_token("String", "Constant");
    }
#line 1532 "cobra.tab.c"
    break;

  case 33: /* expression: BOOL  */
#line 216 "cobra.y"
           {
        (yyval.ast) = new_bool((yyvsp[0].ival));
        log_token("Boolean", (yyvsp[0].ival) ? "ALIVE" : "DEAD");
    }
#line 1541 "cobra.tab.c"
    break;

  case 34: /* expression: variable_ref  */
#line 220 "cobra.y"
                   { (yyval.ast) = (yyvsp[0].ast); }
#line 1547 "cobra.tab.c"
    break;

  case 35: /* expression: expression '+' expression  */
#line 221 "cobra.y"
                                {
        (yyval.ast) = new_ast('+', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Operation", "Addition");
    }
#line 1556 "cobra.tab.c"
    break;

  case 36: /* expression: expression '-' expression  */
#line 225 "cobra.y"
                                {
        (yyval.ast) = new_ast('-', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Operation", "Subtraction");
    }
#line 1565 "cobra.tab.c"
    break;

  case 37: /* expression: expression '*' expression  */
#line 229 "cobra.y"
                                {
        (yyval.ast) = new_ast('*', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Operation", "Multiplication");
    }
#line 1574 "cobra.tab.c"
    break;

  case 38: /* expression: expression '/' expression  */
#line 233 "cobra.y"
                                {
        (yyval.ast) = new_ast('/', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Operation", "Division");
    }
#line 1583 "cobra.tab.c"
    break;

  case 39: /* expression: expression '%' expression  */
#line 237 "cobra.y"
                                {
        (yyval.ast) = new_ast('%', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Operation", "Modulo");
    }
#line 1592 "cobra.tab.c"
    break;

  case 40: /* expression: expression EQ expression  */
#line 241 "cobra.y"
                               {
        (yyval.ast) = new_ast('E', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Comparison", "Equal");
    }
#line 1601 "cobra.tab.c"
    break;

  case 41: /* expression: expression NE expression  */
#line 245 "cobra.y"
                               {
        (yyval.ast) = new_ast('N', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Comparison", "Not Equal");
    }
#line 1610 "cobra.tab.c"
    break;

  case 42: /* expression: expression '<' expression  */
#line 249 "cobra.y"
                                {
        (yyval.ast) = new_ast('<', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Comparison", "Less Than");
    }
#line 1619 "cobra.tab.c"
    break;

  case 43: /* expression: expression '>' expression  */
#line 253 "cobra.y"
                                {
        (yyval.ast) = new_ast('>', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Comparison", "Greater Than");
    }
#line 1628 "cobra.tab.c"
    break;

  case 44: /* expression: expression LE expression  */
#line 257 "cobra.y"
                               {
        (yyval.ast) = new_ast('L', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Comparison", "Less Equal");
    }
#line 1637 "cobra.tab.c"
    break;

  case 45: /* expression: expression GE expression  */
#line 261 "cobra.y"
                               {
        (yyval.ast) = new_ast('G', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Comparison", "Greater Equal");
    }
#line 1646 "cobra.tab.c"
    break;

  case 46: /* expression: expression AND expression  */
#line 265 "cobra.y"
                                {
        (yyval.ast) = new_ast('A', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Logical", "AND");
    }
#line 1655 "cobra.tab.c"
    break;

  case 47: /* expression: expression OR expression  */
#line 269 "cobra.y"
                               {
        (yyval.ast) = new_ast('O', (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("Logical", "OR");
    }
#line 1664 "cobra.tab.c"
    break;

  case 48: /* expression: '!' expression  */
#line 273 "cobra.y"
                                  {
        (yyval.ast) = new_ast('!', (yyvsp[0].ast), NULL);
        log_token("Logical", "NOT");
    }
#line 1673 "cobra.tab.c"
    break;

  case 49: /* expression: '(' expression ')'  */
#line 277 "cobra.y"
                         { (yyval.ast) = (yyvsp[-1].ast); }
#line 1679 "cobra.tab.c"
    break;

  case 50: /* print_statement: SPIT '(' expr_list ')'  */
#line 281 "cobra.y"
                             {
        (yyval.ast) = new_ast('P', (yyvsp[-1].ast), NULL);
        log_token("Print", "");
    }
#line 1688 "cobra.tab.c"
    break;

  case 51: /* expr_list: expression  */
#line 290 "cobra.y"
                 { (yyval.ast) = (yyvsp[0].ast); }
#line 1694 "cobra.tab.c"
    break;

  case 52: /* expr_list: expression ',' expr_list  */
#line 291 "cobra.y"
                               { (yyval.ast) = new_ast(',', (yyvsp[-2].ast), (yyvsp[0].ast)); }
#line 1700 "cobra.tab.c"
    break;

  case 53: /* spare_statement: SPARE  */
#line 295 "cobra.y"
            {
        (yyval.ast) = new_ast('R', NULL, NULL);   /* same as shed with no value */
        log_token("Spare", "exit");
    }
#line 1709 "cobra.tab.c"
    break;

  case 54: /* if_statement: SENSE '(' expression ')' block  */
#line 302 "cobra.y"
                                     {
        (yyval.ast) = new_if((yyvsp[-2].ast), (yyvsp[0].ast), NULL);
        log_token("If Statement", "");
    }
#line 1718 "cobra.tab.c"
    break;

  case 55: /* if_statement: SENSE '(' expression ')' block OTHERWISE block  */
#line 306 "cobra.y"
                                                     {
        (yyval.ast) = new_if((yyvsp[-4].ast), (yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("If-Else Statement", "");
    }
#line 1727 "cobra.tab.c"
    break;

  case 56: /* while_statement: DURING '(' expression ')' block  */
#line 313 "cobra.y"
                                      {
        (yyval.ast) = new_while((yyvsp[-2].ast), (yyvsp[0].ast));
        log_token("While Loop", "");
    }
#line 1736 "cobra.tab.c"
    break;

  case 57: /* for_statement: COIL_LOOP '(' assignment ';' expression ';' assignment ')' block  */
#line 320 "cobra.y"
                                                                       {
        /* Desugar: init; while(cond) { body; incr } */
        Ast* loop_body = new_ast('L', (yyvsp[0].ast), (yyvsp[-2].ast));
        (yyval.ast) = new_ast('L', (yyvsp[-6].ast), new_while((yyvsp[-4].ast), loop_body));
        log_token("For Loop", "");
    }
#line 1747 "cobra.tab.c"
    break;

  case 58: /* break_statement: CRUSH  */
#line 329 "cobra.y"
            {
        (yyval.ast) = new_ast('B', NULL, NULL);
        log_token("Break", "");
    }
#line 1756 "cobra.tab.c"
    break;

  case 59: /* continue_statement: SLITHER  */
#line 336 "cobra.y"
              {
        (yyval.ast) = new_ast('C', NULL, NULL);
        log_token("Continue", "");
    }
#line 1765 "cobra.tab.c"
    break;

  case 60: /* return_statement: SHED expression  */
#line 343 "cobra.y"
                      {
        (yyval.ast) = new_ast('R', (yyvsp[0].ast), NULL);
        log_token("Return", "with value");
    }
#line 1774 "cobra.tab.c"
    break;

  case 61: /* return_statement: SHED  */
#line 347 "cobra.y"
           {
        (yyval.ast) = new_ast('R', NULL, NULL);
        log_token("Return", "void");
    }
#line 1783 "cobra.tab.c"
    break;


#line 1787 "cobra.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 353 "cobra.y"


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
