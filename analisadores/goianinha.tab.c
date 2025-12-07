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
#line 1 "goianinha.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ast.h"

extern int yylex(void);
extern int yylineno;
extern char *yytext;
extern FILE *yyin;

void yyerror(const char *s);

Toperador *raiz = NULL;

#line 87 "goianinha.tab.c"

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

#include "goianinha.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_PROGRAMA = 3,                   /* PROGRAMA  */
  YYSYMBOL_INT = 4,                        /* INT  */
  YYSYMBOL_CAR = 5,                        /* CAR  */
  YYSYMBOL_RETORNE = 6,                    /* RETORNE  */
  YYSYMBOL_LEIA = 7,                       /* LEIA  */
  YYSYMBOL_ESCREVA = 8,                    /* ESCREVA  */
  YYSYMBOL_NOVALINHA = 9,                  /* NOVALINHA  */
  YYSYMBOL_SE = 10,                        /* SE  */
  YYSYMBOL_ENTAO = 11,                     /* ENTAO  */
  YYSYMBOL_SENAO = 12,                     /* SENAO  */
  YYSYMBOL_ENQUANTO = 13,                  /* ENQUANTO  */
  YYSYMBOL_EXECUTE = 14,                   /* EXECUTE  */
  YYSYMBOL_OU = 15,                        /* OU  */
  YYSYMBOL_E = 16,                         /* E  */
  YYSYMBOL_ID = 17,                        /* ID  */
  YYSYMBOL_INTCONST = 18,                  /* INTCONST  */
  YYSYMBOL_CARCONST = 19,                  /* CARCONST  */
  YYSYMBOL_STRING = 20,                    /* STRING  */
  YYSYMBOL_EQ = 21,                        /* EQ  */
  YYSYMBOL_NE = 22,                        /* NE  */
  YYSYMBOL_LE = 23,                        /* LE  */
  YYSYMBOL_GE = 24,                        /* GE  */
  YYSYMBOL_25_ = 25,                       /* '<'  */
  YYSYMBOL_26_ = 26,                       /* '>'  */
  YYSYMBOL_27_ = 27,                       /* '+'  */
  YYSYMBOL_28_ = 28,                       /* '-'  */
  YYSYMBOL_29_ = 29,                       /* '*'  */
  YYSYMBOL_30_ = 30,                       /* '/'  */
  YYSYMBOL_UMINUS = 31,                    /* UMINUS  */
  YYSYMBOL_NOT = 32,                       /* NOT  */
  YYSYMBOL_33_ = 33,                       /* ';'  */
  YYSYMBOL_34_ = 34,                       /* ','  */
  YYSYMBOL_35_ = 35,                       /* '('  */
  YYSYMBOL_36_ = 36,                       /* ')'  */
  YYSYMBOL_37_ = 37,                       /* '{'  */
  YYSYMBOL_38_ = 38,                       /* '}'  */
  YYSYMBOL_39_ = 39,                       /* '='  */
  YYSYMBOL_40_ = 40,                       /* '!'  */
  YYSYMBOL_YYACCEPT = 41,                  /* $accept  */
  YYSYMBOL_Programa = 42,                  /* Programa  */
  YYSYMBOL_DeclFuncVar = 43,               /* DeclFuncVar  */
  YYSYMBOL_DeclProg = 44,                  /* DeclProg  */
  YYSYMBOL_DeclVar = 45,                   /* DeclVar  */
  YYSYMBOL_DeclFunc = 46,                  /* DeclFunc  */
  YYSYMBOL_ListaParametros = 47,           /* ListaParametros  */
  YYSYMBOL_ListaParametrosCont = 48,       /* ListaParametrosCont  */
  YYSYMBOL_Bloco = 49,                     /* Bloco  */
  YYSYMBOL_ListaDeclVar = 50,              /* ListaDeclVar  */
  YYSYMBOL_Tipo = 51,                      /* Tipo  */
  YYSYMBOL_ListaComando = 52,              /* ListaComando  */
  YYSYMBOL_Comando = 53,                   /* Comando  */
  YYSYMBOL_Expr = 54,                      /* Expr  */
  YYSYMBOL_OrExpr = 55,                    /* OrExpr  */
  YYSYMBOL_AndExpr = 56,                   /* AndExpr  */
  YYSYMBOL_EqExpr = 57,                    /* EqExpr  */
  YYSYMBOL_DesigExpr = 58,                 /* DesigExpr  */
  YYSYMBOL_AddExpr = 59,                   /* AddExpr  */
  YYSYMBOL_MulExpr = 60,                   /* MulExpr  */
  YYSYMBOL_UnExpr = 61,                    /* UnExpr  */
  YYSYMBOL_PrimExpr = 62,                  /* PrimExpr  */
  YYSYMBOL_ListExpr = 63                   /* ListExpr  */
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
typedef yytype_int8 yy_state_t;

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
#define YYFINAL  6
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   132

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  41
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  23
/* YYNRULES -- Number of rules.  */
#define YYNRULES  63
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  122

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   281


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
       2,     2,     2,    40,     2,     2,     2,     2,     2,     2,
      35,    36,    29,    27,    34,    28,     2,    30,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    33,
      25,    39,    26,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    37,     2,    38,     2,     2,     2,     2,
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
      31,    32
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    50,    50,    58,    63,    71,    77,    84,    90,    96,
     104,   107,   114,   119,   128,   136,   139,   147,   151,   158,
     162,   167,   173,   177,   181,   185,   189,   193,   197,   201,
     205,   209,   213,   220,   224,   232,   236,   243,   247,   254,
     258,   262,   269,   273,   277,   281,   285,   292,   296,   300,
     307,   311,   315,   322,   326,   330,   337,   342,   347,   351,
     355,   359,   366,   370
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
  "\"end of file\"", "error", "\"invalid token\"", "PROGRAMA", "INT",
  "CAR", "RETORNE", "LEIA", "ESCREVA", "NOVALINHA", "SE", "ENTAO", "SENAO",
  "ENQUANTO", "EXECUTE", "OU", "E", "ID", "INTCONST", "CARCONST", "STRING",
  "EQ", "NE", "LE", "GE", "'<'", "'>'", "'+'", "'-'", "'*'", "'/'",
  "UMINUS", "NOT", "';'", "','", "'('", "')'", "'{'", "'}'", "'='", "'!'",
  "$accept", "Programa", "DeclFuncVar", "DeclProg", "DeclVar", "DeclFunc",
  "ListaParametros", "ListaParametrosCont", "Bloco", "ListaDeclVar",
  "Tipo", "ListaComando", "Comando", "Expr", "OrExpr", "AndExpr", "EqExpr",
  "DesigExpr", "AddExpr", "MulExpr", "UnExpr", "PrimExpr", "ListExpr", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-74)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
      50,   -74,   -74,    15,    24,    32,   -74,    42,   -74,    30,
      50,   -74,    53,    50,    64,    50,    13,    84,    68,    67,
     -74,    87,    50,   -74,    40,    88,   -11,    73,    72,    74,
      28,   -74,   -74,    -7,   -74,    40,    -7,   -74,    70,    13,
      77,    96,    97,    51,    61,    49,    52,   -74,   -74,    68,
     -74,    42,    78,   -74,    81,    82,    83,    85,   -74,    40,
      40,    16,    40,    86,   -74,    89,   -74,   -74,   -74,   -74,
      43,    43,    43,    43,    43,    43,    43,    43,    43,    43,
      43,    43,    90,   -74,    50,   -74,   -74,   -74,   -74,    91,
      92,   -74,   -74,   -20,   -74,   -74,    97,    51,    61,    61,
      49,    49,    49,    49,    52,    52,   -74,   -74,    50,   -74,
     106,   105,    40,   -74,   -74,    13,    13,   -74,   108,   -74,
      13,   -74
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       5,    17,    18,     0,     0,     0,     1,     0,     2,     8,
      15,     6,     0,    10,     0,     5,    21,     0,     8,     0,
      11,     0,     5,     4,     0,     0,     0,     0,     0,     0,
      58,    60,    59,     0,    22,     0,     0,    32,     0,    20,
       0,    33,    36,    38,    41,    46,    49,    52,    55,     8,
       7,     0,    12,     3,     0,     0,     0,     0,    28,     0,
       0,     0,     0,    58,    53,     0,    54,    14,    19,    23,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     9,     0,    24,    25,    27,    26,     0,
       0,    57,    62,     0,    34,    61,    35,    37,    39,    40,
      45,    44,    42,    43,    47,    48,    50,    51,    15,    13,
       0,     0,     0,    56,    16,     0,     0,    63,    29,    31,
       0,    30
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -74,   -74,     3,   -74,   -13,   -74,   -74,    38,    -6,    18,
     -10,    93,   -73,   -22,   -74,    54,    58,    23,    17,    10,
      19,    33,   -74
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     3,     4,     8,    14,    15,    19,    20,    37,    16,
       5,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    48,    93
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      17,    11,    54,    21,    57,    50,    30,    31,    32,    56,
      63,    31,    32,    65,   112,     6,   113,    33,    23,    24,
      25,    26,    27,    28,    35,    53,    29,     7,    35,    36,
      30,    31,    32,    30,    31,    32,    82,    89,    90,    92,
      94,    33,   118,   119,    33,    83,    34,   121,    35,     9,
      10,    35,    91,    36,     1,     2,    36,    30,    31,    32,
      63,    31,    32,    61,    12,    13,    64,    62,    33,    66,
      18,    33,    72,    73,    21,    35,    78,    79,    35,    10,
      36,    80,    81,    36,    74,    75,    76,    77,   104,   105,
     117,   100,   101,   102,   103,    98,    99,    22,    17,   106,
     107,    49,    12,    51,    52,    55,    58,    59,    67,    60,
      69,    70,    84,    71,    85,    86,    87,   115,    88,   116,
     120,    61,   109,   108,    96,    95,   114,   110,   111,    97,
       0,     0,    68
};

static const yytype_int8 yycheck[] =
{
      10,     7,    24,    13,    26,    18,    17,    18,    19,    20,
      17,    18,    19,    35,    34,     0,    36,    28,    15,     6,
       7,     8,     9,    10,    35,    22,    13,     3,    35,    40,
      17,    18,    19,    17,    18,    19,    49,    59,    60,    61,
      62,    28,   115,   116,    28,    51,    33,   120,    35,    17,
      37,    35,    36,    40,     4,     5,    40,    17,    18,    19,
      17,    18,    19,    35,    34,    35,    33,    39,    28,    36,
      17,    28,    21,    22,    84,    35,    27,    28,    35,    37,
      40,    29,    30,    40,    23,    24,    25,    26,    78,    79,
     112,    74,    75,    76,    77,    72,    73,    33,   108,    80,
      81,    17,    34,    36,    17,    17,    33,    35,    38,    35,
      33,    15,    34,    16,    33,    33,    33,    11,    33,    14,
      12,    35,    84,    33,    70,    36,   108,    36,    36,    71,
      -1,    -1,    39
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     4,     5,    42,    43,    51,     0,     3,    44,    17,
      37,    49,    34,    35,    45,    46,    50,    51,    17,    47,
      48,    51,    33,    43,     6,     7,     8,     9,    10,    13,
      17,    18,    19,    28,    33,    35,    40,    49,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    17,
      45,    36,    17,    43,    54,    17,    20,    54,    33,    35,
      35,    35,    39,    17,    62,    54,    62,    38,    52,    33,
      15,    16,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    45,    49,    34,    33,    33,    33,    33,    54,
      54,    36,    54,    63,    54,    36,    56,    57,    58,    58,
      59,    59,    59,    59,    60,    60,    61,    61,    33,    48,
      36,    36,    34,    36,    50,    11,    14,    54,    53,    53,
      12,    53
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    41,    42,    43,    43,    43,    44,    45,    45,    46,
      47,    47,    48,    48,    49,    50,    50,    51,    51,    52,
      52,    52,    53,    53,    53,    53,    53,    53,    53,    53,
      53,    53,    53,    54,    54,    55,    55,    56,    56,    57,
      57,    57,    58,    58,    58,    58,    58,    59,    59,    59,
      60,    60,    60,    61,    61,    61,    62,    62,    62,    62,
      62,    62,    63,    63
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     5,     4,     0,     2,     3,     0,     4,
       0,     1,     2,     4,     4,     0,     5,     1,     1,     2,
       1,     0,     1,     2,     3,     3,     3,     3,     2,     6,
       8,     6,     1,     1,     3,     3,     1,     3,     1,     3,
       3,     1,     3,     3,     3,     3,     1,     3,     3,     1,
       3,     3,     1,     2,     2,     1,     4,     3,     1,     1,
       1,     3,     1,     3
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
  case 2: /* Programa: DeclFuncVar DeclProg  */
#line 51 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_PROGRAMA, yylineno, (yyvsp[-1].no), (yyvsp[0].no), NULL); 
        raiz = (yyval.no);
    }
#line 1220 "goianinha.tab.c"
    break;

  case 3: /* DeclFuncVar: Tipo ID DeclVar ';' DeclFuncVar  */
#line 59 "goianinha.y"
    {
        Toperador* tipo_node = (yyvsp[-4].no);
        (yyval.no) = criaNoOperador(N_DECL_VAR, yylineno, tipo_node, (yyvsp[-2].no), (yyvsp[0].no));
    }
#line 1229 "goianinha.tab.c"
    break;

  case 4: /* DeclFuncVar: Tipo ID DeclFunc DeclFuncVar  */
#line 64 "goianinha.y"
    {
        Toperador* tipo_node = (yyvsp[-3].no);
        Toperador* func_header = criaNoId((yyvsp[-2].str), yylineno);
        Toperador* func_def = criaNoOperador(N_DECL_FUNC, yylineno, tipo_node, func_header, (yyvsp[-1].no));
        (yyval.no) = criaNoOperador(N_LISTA_COMANDO, yylineno, func_def, (yyvsp[0].no), NULL);
    }
#line 1240 "goianinha.tab.c"
    break;

  case 5: /* DeclFuncVar: %empty  */
#line 71 "goianinha.y"
    {
        (yyval.no) = NULL;
    }
#line 1248 "goianinha.tab.c"
    break;

  case 6: /* DeclProg: PROGRAMA Bloco  */
#line 78 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1256 "goianinha.tab.c"
    break;

  case 7: /* DeclVar: ',' ID DeclVar  */
#line 85 "goianinha.y"
    {
        Toperador* id_node = criaNoId((yyvsp[-1].str), yylineno);
        (yyval.no) = criaNoOperador(N_LISTA_COMANDO, yylineno, id_node, (yyvsp[0].no), NULL);
    }
#line 1265 "goianinha.tab.c"
    break;

  case 8: /* DeclVar: %empty  */
#line 90 "goianinha.y"
    {
        (yyval.no) = NULL;
    }
#line 1273 "goianinha.tab.c"
    break;

  case 9: /* DeclFunc: '(' ListaParametros ')' Bloco  */
#line 97 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_LISTA_COMANDO, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1281 "goianinha.tab.c"
    break;

  case 10: /* ListaParametros: %empty  */
#line 104 "goianinha.y"
    {
        (yyval.no) = NULL;
    }
#line 1289 "goianinha.tab.c"
    break;

  case 11: /* ListaParametros: ListaParametrosCont  */
#line 108 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1297 "goianinha.tab.c"
    break;

  case 12: /* ListaParametrosCont: Tipo ID  */
#line 115 "goianinha.y"
    {
        Toperador* id_node = criaNoId((yyvsp[0].str), yylineno);
        (yyval.no) = criaNoOperador(N_DECL_VAR, yylineno, (yyvsp[-1].no), id_node, NULL);
    }
#line 1306 "goianinha.tab.c"
    break;

  case 13: /* ListaParametrosCont: Tipo ID ',' ListaParametrosCont  */
#line 120 "goianinha.y"
    {
        Toperador* id_node = criaNoId((yyvsp[-2].str), yylineno);
        Toperador* param_node = criaNoOperador(N_DECL_VAR, yylineno, (yyvsp[-3].no), id_node, NULL);
        (yyval.no) = criaNoOperador(N_LISTA_COMANDO, yylineno, param_node, (yyvsp[0].no), NULL);
    }
#line 1316 "goianinha.tab.c"
    break;

  case 14: /* Bloco: '{' ListaDeclVar ListaComando '}'  */
#line 129 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_BLOCO, yylineno, (yyvsp[-2].no), (yyvsp[-1].no), NULL);
    }
#line 1324 "goianinha.tab.c"
    break;

  case 15: /* ListaDeclVar: %empty  */
#line 136 "goianinha.y"
    {
        (yyval.no) = NULL;
    }
#line 1332 "goianinha.tab.c"
    break;

  case 16: /* ListaDeclVar: Tipo ID DeclVar ';' ListaDeclVar  */
#line 140 "goianinha.y"
    {
        Toperador* tipo_node = (yyvsp[-4].no);
        (yyval.no) = criaNoOperador(N_DECL_VAR, yylineno, tipo_node, (yyvsp[-2].no), (yyvsp[0].no));
    }
#line 1341 "goianinha.tab.c"
    break;

  case 17: /* Tipo: INT  */
#line 148 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_TIPO_INT, yylineno, NULL, NULL, NULL);
    }
#line 1349 "goianinha.tab.c"
    break;

  case 18: /* Tipo: CAR  */
#line 152 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_TIPO_CAR, yylineno, NULL, NULL, NULL);
    }
#line 1357 "goianinha.tab.c"
    break;

  case 19: /* ListaComando: Comando ListaComando  */
#line 159 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_LISTA_COMANDO, yylineno, (yyvsp[-1].no), (yyvsp[0].no), NULL);
    }
#line 1365 "goianinha.tab.c"
    break;

  case 20: /* ListaComando: Comando  */
#line 163 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1373 "goianinha.tab.c"
    break;

  case 21: /* ListaComando: %empty  */
#line 167 "goianinha.y"
    {
        (yyval.no) = NULL;
    }
#line 1381 "goianinha.tab.c"
    break;

  case 22: /* Comando: ';'  */
#line 174 "goianinha.y"
    {
        (yyval.no) = NULL;
    }
#line 1389 "goianinha.tab.c"
    break;

  case 23: /* Comando: Expr ';'  */
#line 178 "goianinha.y"
    {
        (yyval.no) = (yyvsp[-1].no);
    }
#line 1397 "goianinha.tab.c"
    break;

  case 24: /* Comando: RETORNE Expr ';'  */
#line 182 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_RETORNE, yylineno, (yyvsp[-1].no), NULL, NULL);
    }
#line 1405 "goianinha.tab.c"
    break;

  case 25: /* Comando: LEIA ID ';'  */
#line 186 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_LEIA, yylineno, criaNoId((yyvsp[-1].str), yylineno), NULL, NULL);
    }
#line 1413 "goianinha.tab.c"
    break;

  case 26: /* Comando: ESCREVA Expr ';'  */
#line 190 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_ESCREVA, yylineno, (yyvsp[-1].no), NULL, NULL);
    }
#line 1421 "goianinha.tab.c"
    break;

  case 27: /* Comando: ESCREVA STRING ';'  */
#line 194 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_ESCREVA, yylineno, criaNoString((yyvsp[-1].str), yylineno), NULL, NULL);
    }
#line 1429 "goianinha.tab.c"
    break;

  case 28: /* Comando: NOVALINHA ';'  */
#line 198 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_NOVALINHA, yylineno, NULL, NULL, NULL);
    }
#line 1437 "goianinha.tab.c"
    break;

  case 29: /* Comando: SE '(' Expr ')' ENTAO Comando  */
#line 202 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_SE, yylineno, (yyvsp[-3].no), (yyvsp[0].no), NULL);
    }
#line 1445 "goianinha.tab.c"
    break;

  case 30: /* Comando: SE '(' Expr ')' ENTAO Comando SENAO Comando  */
#line 206 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_SE, yylineno, (yyvsp[-5].no), (yyvsp[-2].no), (yyvsp[0].no));
    }
#line 1453 "goianinha.tab.c"
    break;

  case 31: /* Comando: ENQUANTO '(' Expr ')' EXECUTE Comando  */
#line 210 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_ENQUANTO, yylineno, (yyvsp[-3].no), (yyvsp[0].no), NULL);
    }
#line 1461 "goianinha.tab.c"
    break;

  case 32: /* Comando: Bloco  */
#line 214 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1469 "goianinha.tab.c"
    break;

  case 33: /* Expr: OrExpr  */
#line 221 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1477 "goianinha.tab.c"
    break;

  case 34: /* Expr: ID '=' Expr  */
#line 225 "goianinha.y"
    {
        Toperador* id_node = criaNoId((yyvsp[-2].str), yylineno);
        (yyval.no) = criaNoOperador(N_ATRIBUICAO, yylineno, id_node, (yyvsp[0].no), NULL);
    }
#line 1486 "goianinha.tab.c"
    break;

  case 35: /* OrExpr: OrExpr OU AndExpr  */
#line 233 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_OU, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1494 "goianinha.tab.c"
    break;

  case 36: /* OrExpr: AndExpr  */
#line 237 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1502 "goianinha.tab.c"
    break;

  case 37: /* AndExpr: AndExpr E EqExpr  */
#line 244 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_E, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1510 "goianinha.tab.c"
    break;

  case 38: /* AndExpr: EqExpr  */
#line 248 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1518 "goianinha.tab.c"
    break;

  case 39: /* EqExpr: EqExpr EQ DesigExpr  */
#line 255 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_EQ, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1526 "goianinha.tab.c"
    break;

  case 40: /* EqExpr: EqExpr NE DesigExpr  */
#line 259 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_NE, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1534 "goianinha.tab.c"
    break;

  case 41: /* EqExpr: DesigExpr  */
#line 263 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1542 "goianinha.tab.c"
    break;

  case 42: /* DesigExpr: DesigExpr '<' AddExpr  */
#line 270 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_MENOR, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1550 "goianinha.tab.c"
    break;

  case 43: /* DesigExpr: DesigExpr '>' AddExpr  */
#line 274 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_MAIOR, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1558 "goianinha.tab.c"
    break;

  case 44: /* DesigExpr: DesigExpr GE AddExpr  */
#line 278 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_GE, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1566 "goianinha.tab.c"
    break;

  case 45: /* DesigExpr: DesigExpr LE AddExpr  */
#line 282 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_LE, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1574 "goianinha.tab.c"
    break;

  case 46: /* DesigExpr: AddExpr  */
#line 286 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1582 "goianinha.tab.c"
    break;

  case 47: /* AddExpr: AddExpr '+' MulExpr  */
#line 293 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_MAIS, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1590 "goianinha.tab.c"
    break;

  case 48: /* AddExpr: AddExpr '-' MulExpr  */
#line 297 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_MENOS, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1598 "goianinha.tab.c"
    break;

  case 49: /* AddExpr: MulExpr  */
#line 301 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1606 "goianinha.tab.c"
    break;

  case 50: /* MulExpr: MulExpr '*' UnExpr  */
#line 308 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_MULT, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1614 "goianinha.tab.c"
    break;

  case 51: /* MulExpr: MulExpr '/' UnExpr  */
#line 312 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_DIV, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1622 "goianinha.tab.c"
    break;

  case 52: /* MulExpr: UnExpr  */
#line 316 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1630 "goianinha.tab.c"
    break;

  case 53: /* UnExpr: '-' PrimExpr  */
#line 323 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_MENOS, yylineno, (yyvsp[0].no), NULL, NULL);
    }
#line 1638 "goianinha.tab.c"
    break;

  case 54: /* UnExpr: '!' PrimExpr  */
#line 327 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_NOT, yylineno, (yyvsp[0].no), NULL, NULL);
    }
#line 1646 "goianinha.tab.c"
    break;

  case 55: /* UnExpr: PrimExpr  */
#line 331 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1654 "goianinha.tab.c"
    break;

  case 56: /* PrimExpr: ID '(' ListExpr ')'  */
#line 338 "goianinha.y"
    {
        Toperador* id_node = criaNoId((yyvsp[-3].str), yylineno);
        (yyval.no) = criaNoOperador(N_ID, yylineno, id_node, (yyvsp[-1].no), NULL);
    }
#line 1663 "goianinha.tab.c"
    break;

  case 57: /* PrimExpr: ID '(' ')'  */
#line 343 "goianinha.y"
    {
        Toperador* id_node = criaNoId((yyvsp[-2].str), yylineno);
        (yyval.no) = criaNoOperador(N_ID, yylineno, id_node, NULL, NULL);
    }
#line 1672 "goianinha.tab.c"
    break;

  case 58: /* PrimExpr: ID  */
#line 348 "goianinha.y"
    {
        (yyval.no) = criaNoId((yyvsp[0].str), yylineno);
    }
#line 1680 "goianinha.tab.c"
    break;

  case 59: /* PrimExpr: CARCONST  */
#line 352 "goianinha.y"
    {
        (yyval.no) = criaNoString((yyvsp[0].str), yylineno);
    }
#line 1688 "goianinha.tab.c"
    break;

  case 60: /* PrimExpr: INTCONST  */
#line 356 "goianinha.y"
    {
        (yyval.no) = criaNoIntConst((yyvsp[0].num), yylineno);
    }
#line 1696 "goianinha.tab.c"
    break;

  case 61: /* PrimExpr: '(' Expr ')'  */
#line 360 "goianinha.y"
    {
        (yyval.no) = (yyvsp[-1].no);
    }
#line 1704 "goianinha.tab.c"
    break;

  case 62: /* ListExpr: Expr  */
#line 367 "goianinha.y"
    {
        (yyval.no) = (yyvsp[0].no);
    }
#line 1712 "goianinha.tab.c"
    break;

  case 63: /* ListExpr: ListExpr ',' Expr  */
#line 371 "goianinha.y"
    {
        (yyval.no) = criaNoOperador(N_LISTA_COMANDO, yylineno, (yyvsp[-2].no), (yyvsp[0].no), NULL);
    }
#line 1720 "goianinha.tab.c"
    break;


#line 1724 "goianinha.tab.c"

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

#line 376 "goianinha.y"


/* ------------------ TRATAMENTO DE ERRO ------------------ */

void yyerror(const char *s) {
    fprintf(stderr, "ERRO: Erro sintático: %s na linha %d\n", s, yylineno);
    exit(1);
}

int main(int argc, char** argv) {
    if (argc < 2) {
        fprintf(stderr, "ERRO: Arquivo de entrada ausente.\n");
        fprintf(stderr, "Uso: %s <nome_do_arquivo.goia>\n", argv[0]);
        exit(1);
    }

    // 1. Abre o arquivo e atribui o ponteiro à variável global yyin [cite: 116, 156]
    yyin = fopen(argv[1], "r");

    if (yyin == NULL) {
        fprintf(stderr, "ERRO: Nao foi possivel abrir o arquivo: %s\n", argv[1]);
        exit(1);
    }

    // 2. Chama o analisador sintático
    int resultado = yyparse();

    // 3. Fecha o arquivo [cite: 157]
    fclose(yyin);

    // Mensagem de sucesso (apenas se não houverem erros léxicos ou sintáticos que causem exit())
    if (resultado == 0) {
        printf("Analise sintatica concluida com sucesso.\n");

        if (raiz != NULL) {
            printf("\n--- Árvore Sintática Abstrata ---\n");
            imprimirAST(raiz, 0);
            printf("----------------------------------\n");
        }
    }

    return resultado;
}
