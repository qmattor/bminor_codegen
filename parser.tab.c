/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C

   Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 51 Franklin Street, Fifth Floor,
   Boston, MA 02110-1301, USA.  */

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

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.3"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     INTEG = 258,
     BOOL = 259,
     CHAR = 260,
     STRING = 261,
     ARRAY = 262,
     AUTO = 263,
     VOID = 264,
     IF = 265,
     ELSE = 266,
     TRUE = 267,
     FALSE = 268,
     FOR = 269,
     WHILE = 270,
     FUNC = 271,
     PRINT = 272,
     RETN = 273,
     VAR = 274,
     COLON = 275,
     COMMENT = 276,
     NUMBER = 277,
     CHAR_LITERAL = 278,
     EQUAL = 279,
     NEQUAL = 280,
     EQUALEQUAL = 281,
     LTEQUAL = 282,
     GTEQUAL = 283,
     LT = 284,
     GT = 285,
     SEMI = 286,
     MINUS = 287,
     PLUS = 288,
     MULT = 289,
     DIV = 290,
     OPEN_PARENT = 291,
     CLOSE_PARENT = 292,
     OPEN_BRACKET = 293,
     CLOSE_BRACKET = 294,
     OPEN_SQUARE_BRACKET = 295,
     CLOSE_SQUARE_BRACKET = 296,
     STRING_LITERAL = 297,
     COMMA = 298,
     LOGICAL_AND = 299,
     LOGICAL_OR = 300,
     LOGICAL_NOT = 301,
     EXP = 302,
     MOD = 303,
     INC = 304,
     DEC = 305,
     JUNK = 306
   };
#endif
/* Tokens.  */
#define INTEG 258
#define BOOL 259
#define CHAR 260
#define STRING 261
#define ARRAY 262
#define AUTO 263
#define VOID 264
#define IF 265
#define ELSE 266
#define TRUE 267
#define FALSE 268
#define FOR 269
#define WHILE 270
#define FUNC 271
#define PRINT 272
#define RETN 273
#define VAR 274
#define COLON 275
#define COMMENT 276
#define NUMBER 277
#define CHAR_LITERAL 278
#define EQUAL 279
#define NEQUAL 280
#define EQUALEQUAL 281
#define LTEQUAL 282
#define GTEQUAL 283
#define LT 284
#define GT 285
#define SEMI 286
#define MINUS 287
#define PLUS 288
#define MULT 289
#define DIV 290
#define OPEN_PARENT 291
#define CLOSE_PARENT 292
#define OPEN_BRACKET 293
#define CLOSE_BRACKET 294
#define OPEN_SQUARE_BRACKET 295
#define CLOSE_SQUARE_BRACKET 296
#define STRING_LITERAL 297
#define COMMA 298
#define LOGICAL_AND 299
#define LOGICAL_OR 300
#define LOGICAL_NOT 301
#define EXP 302
#define MOD 303
#define INC 304
#define DEC 305
#define JUNK 306




/* Copy the first part of user declarations.  */
#line 5 "parser.y"



	#include<stdio.h>
	#include<stdlib.h>
	#include<stdarg.h>
	#include "headers/structs.h"
	#include "headers/struct_func_decs.h"
	#include "libft/libft.h"


	extern char *yytext;
	extern int yylex();
	extern int yyerror( char *str );
	void print(int tabnum, char *fmt, ...);
	t_file *tree;


/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif

#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
#line 24 "parser.y"
{
	int int_lit;
	char char_lit;
	char *str_lit;
	e_operation op;
	t_type *type;
	t_file *file;
	t_global *global;
	t_func *func;
	t_stmt *stmt;
	t_expr *expr;
	t_param_dec *pdec;
	t_value *value;
	t_dec *dec;
	t_comma_sep *csep;
}
/* Line 193 of yacc.c.  */
#line 233 "parser.tab.c"
	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif



/* Copy the second part of user declarations.  */


/* Line 216 of yacc.c.  */
#line 246 "parser.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int i)
#else
static int
YYID (i)
    int i;
#endif
{
  return i;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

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
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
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
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss;
  YYSTYPE yyvs;
  };

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack)					\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack, Stack, yysize);				\
	Stack = &yyptr->Stack;						\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  11
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   958

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  52
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  26
/* YYNRULES -- Number of rules.  */
#define YYNRULES  102
/* YYNRULES -- Number of states.  */
#define YYNSTATES  190

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   306

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     5,     7,    10,    12,    15,    17,    20,
      25,    28,    40,    48,    59,    70,    79,    87,    97,    99,
     102,   106,   108,   111,   114,   117,   122,   125,   129,   133,
     139,   147,   153,   162,   170,   174,   176,   178,   182,   185,
     188,   192,   197,   201,   204,   207,   211,   213,   215,   217,
     220,   222,   224,   226,   228,   230,   232,   234,   236,   238,
     240,   242,   244,   246,   248,   250,   252,   254,   256,   258,
     260,   262,   264,   266,   268,   274,   279,   281,   283,   285,
     287,   292,   296,   298,   302,   304,   306,   310,   315,   317,
     321,   323,   327,   330,   334,   338,   342,   344,   349,   354,
     355,   359,   362
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int8 yyrhs[] =
{
      53,     0,    -1,    54,    -1,    56,    -1,    56,    54,    -1,
      21,    -1,    21,    54,    -1,    55,    -1,    55,    54,    -1,
      75,    24,    60,    31,    -1,    74,    31,    -1,    19,    20,
      16,    69,    36,    68,    37,    24,    38,    57,    39,    -1,
      19,    20,    16,    69,    36,    37,    31,    -1,    19,    20,
      16,    69,    36,    37,    24,    38,    57,    39,    -1,    19,
      20,    16,    69,    36,    68,    37,    24,    38,    39,    -1,
      19,    20,    16,    69,    36,    68,    37,    31,    -1,    19,
      20,    16,    69,    36,    37,    31,    -1,    19,    20,    16,
      69,    36,    37,    24,    38,    39,    -1,    59,    -1,    57,
      57,    -1,    38,    57,    39,    -1,    59,    -1,    38,    39,
      -1,    60,    31,    -1,    74,    31,    -1,    75,    24,    60,
      31,    -1,    17,    31,    -1,    17,    72,    31,    -1,    18,
      60,    31,    -1,    10,    36,    60,    37,    58,    -1,    10,
      36,    60,    37,    58,    11,    58,    -1,    15,    36,    60,
      37,    58,    -1,    14,    36,    76,    60,    31,    77,    37,
      58,    -1,    14,    36,    76,    31,    77,    37,    58,    -1,
      38,    57,    39,    -1,    21,    -1,    61,    -1,    60,    64,
      60,    -1,    46,    60,    -1,    32,    60,    -1,    36,    60,
      37,    -1,    19,    36,    71,    37,    -1,    19,    36,    37,
      -1,    62,    49,    -1,    62,    50,    -1,    62,    24,    60,
      -1,    62,    -1,    63,    -1,    19,    -1,    19,    70,    -1,
      22,    -1,    23,    -1,    12,    -1,    13,    -1,    42,    -1,
      73,    -1,    33,    -1,    32,    -1,    34,    -1,    35,    -1,
      48,    -1,    26,    -1,    25,    -1,    30,    -1,    28,    -1,
      29,    -1,    27,    -1,    44,    -1,    45,    -1,    47,    -1,
       3,    -1,     4,    -1,     5,    -1,     6,    -1,     7,    40,
      60,    41,    65,    -1,     7,    40,    41,    65,    -1,     3,
      -1,     4,    -1,     5,    -1,     6,    -1,     7,    40,    41,
      66,    -1,    19,    20,    66,    -1,    67,    -1,    67,    43,
      68,    -1,    65,    -1,     9,    -1,    40,    60,    41,    -1,
      40,    60,    41,    70,    -1,    60,    -1,    60,    43,    71,
      -1,    60,    -1,    60,    43,    72,    -1,    38,    39,    -1,
      38,    72,    39,    -1,    19,    20,    65,    -1,    19,    20,
      65,    -1,    31,    -1,    19,    24,    60,    31,    -1,    74,
      24,    60,    31,    -1,    -1,    62,    24,    60,    -1,    62,
      49,    -1,    62,    50,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   122,   122,   124,   125,   126,   127,   128,   129,   134,
     135,   139,   141,   143,   145,   147,   149,   151,   158,   160,
     164,   166,   168,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   222,   223,   226,   227,
     230,   231,   232,   233,   234,   235,   237,   238,   239,   240,
     241,   242,   243,   244,   245,   246,   247,   248,   249,   250,
     257,   258,   259,   260,   261,   262,   265,   266,   267,   268,
     269,   276,   278,   279,   282,   283,   286,   287,   290,   291,
     294,   295,   297,   298,   301,   303,   310,   311,   312,   315,
     316,   317,   318
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "INTEG", "BOOL", "CHAR", "STRING",
  "ARRAY", "AUTO", "VOID", "IF", "ELSE", "TRUE", "FALSE", "FOR", "WHILE",
  "FUNC", "PRINT", "RETN", "VAR", "COLON", "COMMENT", "NUMBER",
  "CHAR_LITERAL", "EQUAL", "NEQUAL", "EQUALEQUAL", "LTEQUAL", "GTEQUAL",
  "LT", "GT", "SEMI", "MINUS", "PLUS", "MULT", "DIV", "OPEN_PARENT",
  "CLOSE_PARENT", "OPEN_BRACKET", "CLOSE_BRACKET", "OPEN_SQUARE_BRACKET",
  "CLOSE_SQUARE_BRACKET", "STRING_LITERAL", "COMMA", "LOGICAL_AND",
  "LOGICAL_OR", "LOGICAL_NOT", "EXP", "MOD", "INC", "DEC", "JUNK",
  "$accept", "start", "file", "globals", "func", "multi_stmt", "b_stmt",
  "stmt", "expr", "value", "assnable", "nonassnble", "op", "type", "ptype",
  "p_dec", "param_dec", "func_type", "arr_deref", "param_input",
  "comma_sep", "arr_literal", "decla", "auto_decla", "forasmt", "forend", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,    52,    53,    54,    54,    54,    54,    54,    54,    55,
      55,    56,    56,    56,    56,    56,    56,    56,    57,    57,
      58,    58,    58,    59,    59,    59,    59,    59,    59,    59,
      59,    59,    59,    59,    59,    59,    60,    60,    60,    60,
      60,    60,    60,    60,    60,    60,    61,    61,    62,    62,
      63,    63,    63,    63,    63,    63,    64,    64,    64,    64,
      64,    64,    64,    64,    64,    64,    64,    64,    64,    64,
      65,    65,    65,    65,    65,    65,    66,    66,    66,    66,
      66,    67,    68,    68,    69,    69,    70,    70,    71,    71,
      72,    72,    73,    73,    74,    75,    76,    76,    76,    77,
      77,    77,    77
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     1,     1,     2,     1,     2,     1,     2,     4,
       2,    11,     7,    10,    10,     8,     7,     9,     1,     2,
       3,     1,     2,     2,     2,     4,     2,     3,     3,     5,
       7,     5,     8,     7,     3,     1,     1,     3,     2,     2,
       3,     4,     3,     2,     2,     3,     1,     1,     1,     2,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     5,     4,     1,     1,     1,     1,
       4,     3,     1,     3,     1,     1,     3,     4,     1,     3,
       1,     3,     2,     3,     3,     3,     1,     4,     4,     0,
       3,     2,     2
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,     5,     0,     2,     7,     3,     0,     0,     0,
       6,     1,     8,     4,    10,     0,    70,    71,    72,    73,
       0,     0,    94,    52,    53,    48,    50,    51,     0,     0,
       0,    54,     0,     0,    36,    46,    47,    55,     0,    85,
      84,     0,     0,     0,    49,    39,     0,    92,    90,     0,
      38,    62,    61,    66,    64,    65,    63,     9,    57,    56,
      58,    59,    67,    68,    69,    60,     0,     0,    43,    44,
       0,     0,     0,    42,    88,     0,     0,    40,     0,    93,
      37,    45,    75,     0,     0,     0,    82,     0,     0,    41,
      86,    91,    74,     0,     0,    12,     0,     0,    89,    87,
      76,    77,    78,    79,     0,    81,     0,    83,     0,    15,
       0,     0,     0,     0,     0,     0,    48,    35,     0,    17,
       0,    18,     0,     0,     0,     0,     0,     0,     0,     0,
      26,     0,     0,     0,     0,    90,    13,    19,    23,    24,
       0,    14,     0,    80,     0,     0,    96,     0,     0,     0,
      27,    28,    34,     0,    11,     0,     0,     0,     0,    99,
       0,     0,    25,     0,    29,    21,    94,     0,     0,    48,
       0,     0,    99,    31,    22,     0,     0,    97,    98,     0,
     101,   102,     0,     0,    20,    30,   100,    33,     0,    32
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     3,     4,     5,     6,   137,   164,   121,   122,    34,
      35,    36,    66,    22,   105,    86,    87,    41,    44,    75,
      49,    37,   123,   124,   148,   171
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -149
static const yytype_int16 yypact[] =
{
      59,    13,    59,     9,  -149,    59,    59,    11,    24,   114,
    -149,  -149,  -149,  -149,  -149,   504,  -149,  -149,  -149,  -149,
      30,   131,    25,  -149,  -149,   -20,  -149,  -149,   504,   504,
     394,  -149,   504,   550,  -149,   -19,  -149,  -149,   422,  -149,
    -149,    26,   434,   504,  -149,   886,   574,  -149,   598,    46,
     886,  -149,  -149,  -149,  -149,  -149,  -149,  -149,  -149,  -149,
    -149,  -149,  -149,  -149,  -149,  -149,   504,   504,  -149,  -149,
     193,   622,   -11,  -149,   646,    37,   670,  -149,   504,  -149,
     886,   886,  -149,   193,    55,   -12,    51,    61,   504,  -149,
      62,  -149,  -149,   228,    66,  -149,    87,    -6,  -149,  -149,
    -149,  -149,  -149,  -149,    73,  -149,    22,  -149,    71,  -149,
      82,    88,   105,   108,   462,   504,    36,  -149,    69,  -149,
     137,  -149,   694,    96,   121,   172,   228,   504,    38,   504,
    -149,   115,   718,   193,   207,   526,  -149,   347,  -149,  -149,
     504,  -149,   242,  -149,   742,    35,  -149,   129,   483,   766,
    -149,  -149,  -149,   790,  -149,   382,   193,   504,   504,   138,
     814,   382,  -149,   277,   150,  -149,  -149,   838,   862,    62,
      -3,   125,   138,  -149,   910,   312,   382,  -149,  -149,   504,
    -149,  -149,   382,   128,  -149,  -149,   886,  -149,   382,  -149
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -149,  -149,    91,  -149,  -149,   -96,  -111,   -66,   -15,  -149,
    -148,  -149,  -149,   -17,    40,  -149,    67,  -149,    77,    80,
     -76,  -149,     1,   126,  -149,    -2
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -96
static const yytype_int16 yytable[] =
{
      33,     7,    91,     7,    40,    67,     7,     7,    84,    11,
     120,   170,    94,    45,    46,    48,    42,    50,   108,    95,
      43,   179,   134,    71,   170,   109,    85,    74,    76,   142,
      68,    69,   111,     9,    23,    24,   112,   113,   131,   114,
     115,   116,    14,   117,    26,    27,   180,   181,    15,   -95,
     173,    80,    81,    82,    28,   156,   133,   145,    29,   157,
     118,   119,    72,    48,    31,   185,    92,   175,    32,   146,
      38,   187,    42,    74,    89,    93,    43,   189,     1,   111,
       2,    23,    24,   112,   113,    79,   114,   115,   116,   165,
     117,    26,    27,    10,    96,   165,    12,    13,    97,    48,
     132,    28,    43,   135,   106,    29,    84,   118,    47,   125,
     165,    31,   144,   110,   149,    32,   165,    16,    17,    18,
      19,    20,   165,   126,   127,   153,     8,   139,     8,   147,
      21,     8,     8,   160,    16,    17,    18,    19,    20,   166,
      39,   128,   167,   168,   129,   140,   150,   111,   135,    23,
      24,   112,   113,   158,   114,   115,   116,   169,   117,    26,
      27,   176,   182,   107,   186,   188,   143,    99,    98,    28,
     183,     0,     0,    29,     0,   118,   136,     0,     0,    31,
       0,     0,   111,    32,    23,    24,   112,   113,     0,   114,
     115,   116,     0,   117,    26,    27,    16,    17,    18,    19,
      20,     0,     0,     0,    28,     0,     0,     0,    29,     0,
     118,   141,     0,     0,    31,     0,     0,   111,    32,    23,
      24,   112,   113,     0,   114,   115,   116,     0,   117,    26,
      27,   100,   101,   102,   103,   104,     0,     0,     0,    28,
       0,     0,     0,    29,     0,   118,   152,     0,     0,    31,
       0,     0,   111,    32,    23,    24,   112,   113,     0,   114,
     115,   116,     0,   117,    26,    27,     0,     0,     0,     0,
       0,     0,     0,     0,    28,     0,     0,     0,    29,     0,
     118,   154,     0,     0,    31,     0,     0,   111,    32,    23,
      24,   112,   113,     0,   114,   115,   116,     0,   117,    26,
      27,     0,     0,     0,     0,     0,     0,     0,     0,    28,
       0,     0,     0,    29,     0,   118,   174,     0,     0,    31,
       0,     0,   111,    32,    23,    24,   112,   113,     0,   114,
     115,   116,     0,   117,    26,    27,     0,     0,     0,     0,
       0,     0,     0,     0,    28,     0,     0,     0,    29,     0,
     118,   184,     0,     0,    31,     0,     0,   111,    32,    23,
      24,   112,   113,     0,   114,   115,   116,     0,   117,    26,
      27,     0,     0,     0,     0,     0,     0,     0,     0,    28,
       0,     0,     0,    29,     0,   118,     0,     0,     0,    31,
       0,     0,   111,    32,    23,    24,   112,   113,     0,   114,
     115,   116,     0,   117,    26,    27,    23,    24,     0,     0,
       0,     0,     0,    25,    28,     0,    26,    27,    29,     0,
     163,     0,     0,     0,    31,     0,    28,     0,    32,     0,
      29,     0,    30,    47,    23,    24,    31,     0,     0,     0,
      32,    25,     0,     0,    26,    27,    23,    24,     0,     0,
       0,     0,     0,    25,    28,     0,    26,    27,    29,     0,
      30,     0,     0,    70,    31,     0,    28,     0,    32,     0,
      29,    73,    30,     0,    23,    24,    31,     0,     0,     0,
      32,    25,     0,     0,    26,    27,     0,     0,     0,     0,
       0,     0,     0,   130,    28,    23,    24,     0,    29,     0,
      30,     0,    25,     0,    31,    26,    27,     0,    32,     0,
       0,     0,     0,     0,   159,    28,    23,    24,     0,    29,
       0,    30,     0,    25,     0,    31,    26,    27,     0,    32,
       0,     0,     0,     0,     0,     0,    28,     0,     0,     0,
      29,     0,    30,     0,     0,     0,    31,     0,     0,     0,
      32,    51,    52,    53,    54,    55,    56,   138,    58,    59,
      60,    61,     0,     0,     0,     0,     0,     0,     0,    78,
      62,    63,     0,    64,    65,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,     0,     0,     0,     0,
       0,     0,     0,     0,    62,    63,     0,    64,    65,    51,
      52,    53,    54,    55,    56,     0,    58,    59,    60,    61,
       0,    77,     0,     0,     0,     0,     0,     0,    62,    63,
       0,    64,    65,    51,    52,    53,    54,    55,    56,     0,
      58,    59,    60,    61,     0,     0,     0,     0,     0,     0,
       0,    78,    62,    63,     0,    64,    65,    51,    52,    53,
      54,    55,    56,     0,    58,    59,    60,    61,     0,     0,
       0,     0,     0,    83,     0,     0,    62,    63,     0,    64,
      65,    51,    52,    53,    54,    55,    56,     0,    58,    59,
      60,    61,     0,     0,     0,     0,     0,     0,     0,    88,
      62,    63,     0,    64,    65,    51,    52,    53,    54,    55,
      56,     0,    58,    59,    60,    61,     0,     0,     0,     0,
       0,    90,     0,     0,    62,    63,     0,    64,    65,    51,
      52,    53,    54,    55,    56,   138,    58,    59,    60,    61,
       0,     0,     0,     0,     0,     0,     0,     0,    62,    63,
       0,    64,    65,    51,    52,    53,    54,    55,    56,   151,
      58,    59,    60,    61,     0,     0,     0,     0,     0,     0,
       0,     0,    62,    63,     0,    64,    65,    51,    52,    53,
      54,    55,    56,     0,    58,    59,    60,    61,     0,   155,
       0,     0,     0,     0,     0,     0,    62,    63,     0,    64,
      65,    51,    52,    53,    54,    55,    56,     0,    58,    59,
      60,    61,     0,   161,     0,     0,     0,     0,     0,     0,
      62,    63,     0,    64,    65,    51,    52,    53,    54,    55,
      56,   162,    58,    59,    60,    61,     0,     0,     0,     0,
       0,     0,     0,     0,    62,    63,     0,    64,    65,    51,
      52,    53,    54,    55,    56,   172,    58,    59,    60,    61,
       0,     0,     0,     0,     0,     0,     0,     0,    62,    63,
       0,    64,    65,    51,    52,    53,    54,    55,    56,   177,
      58,    59,    60,    61,     0,     0,     0,     0,     0,     0,
       0,     0,    62,    63,     0,    64,    65,    51,    52,    53,
      54,    55,    56,   178,    58,    59,    60,    61,     0,     0,
       0,     0,     0,     0,     0,     0,    62,    63,     0,    64,
      65,    51,    52,    53,    54,    55,    56,     0,    58,    59,
      60,    61,     0,     0,     0,     0,     0,     0,     0,     0,
      62,    63,     0,    64,    65,   -92,   -92,   -92,   -92,   -92,
     -92,   -92,     0,   -92,   -92,   -92,     0,     0,     0,     0,
       0,     0,     0,     0,   -92,   -92,     0,   -92,   -92
};

static const yytype_int16 yycheck[] =
{
      15,     0,    78,     2,    21,    24,     5,     6,    19,     0,
     106,   159,    24,    28,    29,    30,    36,    32,    24,    31,
      40,    24,   118,    38,   172,    31,    37,    42,    43,   125,
      49,    50,    10,    20,    12,    13,    14,    15,   114,    17,
      18,    19,    31,    21,    22,    23,    49,    50,    24,    24,
     161,    66,    67,    70,    32,    20,    20,    19,    36,    24,
      38,    39,    36,    78,    42,   176,    83,   163,    46,    31,
      40,   182,    36,    88,    37,    20,    40,   188,    19,    10,
      21,    12,    13,    14,    15,    39,    17,    18,    19,   155,
      21,    22,    23,     2,    43,   161,     5,     6,    37,   114,
     115,    32,    40,   118,    38,    36,    19,    38,    39,    38,
     176,    42,   127,    40,   129,    46,   182,     3,     4,     5,
       6,     7,   188,    41,    36,   140,     0,    31,     2,   128,
      16,     5,     6,   148,     3,     4,     5,     6,     7,   156,
       9,    36,   157,   158,    36,    24,    31,    10,   163,    12,
      13,    14,    15,    24,    17,    18,    19,    19,    21,    22,
      23,    11,    37,    96,   179,    37,   126,    90,    88,    32,
     172,    -1,    -1,    36,    -1,    38,    39,    -1,    -1,    42,
      -1,    -1,    10,    46,    12,    13,    14,    15,    -1,    17,
      18,    19,    -1,    21,    22,    23,     3,     4,     5,     6,
       7,    -1,    -1,    -1,    32,    -1,    -1,    -1,    36,    -1,
      38,    39,    -1,    -1,    42,    -1,    -1,    10,    46,    12,
      13,    14,    15,    -1,    17,    18,    19,    -1,    21,    22,
      23,     3,     4,     5,     6,     7,    -1,    -1,    -1,    32,
      -1,    -1,    -1,    36,    -1,    38,    39,    -1,    -1,    42,
      -1,    -1,    10,    46,    12,    13,    14,    15,    -1,    17,
      18,    19,    -1,    21,    22,    23,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    32,    -1,    -1,    -1,    36,    -1,
      38,    39,    -1,    -1,    42,    -1,    -1,    10,    46,    12,
      13,    14,    15,    -1,    17,    18,    19,    -1,    21,    22,
      23,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    32,
      -1,    -1,    -1,    36,    -1,    38,    39,    -1,    -1,    42,
      -1,    -1,    10,    46,    12,    13,    14,    15,    -1,    17,
      18,    19,    -1,    21,    22,    23,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    32,    -1,    -1,    -1,    36,    -1,
      38,    39,    -1,    -1,    42,    -1,    -1,    10,    46,    12,
      13,    14,    15,    -1,    17,    18,    19,    -1,    21,    22,
      23,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    32,
      -1,    -1,    -1,    36,    -1,    38,    -1,    -1,    -1,    42,
      -1,    -1,    10,    46,    12,    13,    14,    15,    -1,    17,
      18,    19,    -1,    21,    22,    23,    12,    13,    -1,    -1,
      -1,    -1,    -1,    19,    32,    -1,    22,    23,    36,    -1,
      38,    -1,    -1,    -1,    42,    -1,    32,    -1,    46,    -1,
      36,    -1,    38,    39,    12,    13,    42,    -1,    -1,    -1,
      46,    19,    -1,    -1,    22,    23,    12,    13,    -1,    -1,
      -1,    -1,    -1,    19,    32,    -1,    22,    23,    36,    -1,
      38,    -1,    -1,    41,    42,    -1,    32,    -1,    46,    -1,
      36,    37,    38,    -1,    12,    13,    42,    -1,    -1,    -1,
      46,    19,    -1,    -1,    22,    23,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    31,    32,    12,    13,    -1,    36,    -1,
      38,    -1,    19,    -1,    42,    22,    23,    -1,    46,    -1,
      -1,    -1,    -1,    -1,    31,    32,    12,    13,    -1,    36,
      -1,    38,    -1,    19,    -1,    42,    22,    23,    -1,    46,
      -1,    -1,    -1,    -1,    -1,    -1,    32,    -1,    -1,    -1,
      36,    -1,    38,    -1,    -1,    -1,    42,    -1,    -1,    -1,
      46,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,
      44,    45,    -1,    47,    48,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    44,    45,    -1,    47,    48,    25,
      26,    27,    28,    29,    30,    -1,    32,    33,    34,    35,
      -1,    37,    -1,    -1,    -1,    -1,    -1,    -1,    44,    45,
      -1,    47,    48,    25,    26,    27,    28,    29,    30,    -1,
      32,    33,    34,    35,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    43,    44,    45,    -1,    47,    48,    25,    26,    27,
      28,    29,    30,    -1,    32,    33,    34,    35,    -1,    -1,
      -1,    -1,    -1,    41,    -1,    -1,    44,    45,    -1,    47,
      48,    25,    26,    27,    28,    29,    30,    -1,    32,    33,
      34,    35,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,
      44,    45,    -1,    47,    48,    25,    26,    27,    28,    29,
      30,    -1,    32,    33,    34,    35,    -1,    -1,    -1,    -1,
      -1,    41,    -1,    -1,    44,    45,    -1,    47,    48,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    45,
      -1,    47,    48,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    44,    45,    -1,    47,    48,    25,    26,    27,
      28,    29,    30,    -1,    32,    33,    34,    35,    -1,    37,
      -1,    -1,    -1,    -1,    -1,    -1,    44,    45,    -1,    47,
      48,    25,    26,    27,    28,    29,    30,    -1,    32,    33,
      34,    35,    -1,    37,    -1,    -1,    -1,    -1,    -1,    -1,
      44,    45,    -1,    47,    48,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    44,    45,    -1,    47,    48,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    45,
      -1,    47,    48,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    44,    45,    -1,    47,    48,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    35,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    44,    45,    -1,    47,
      48,    25,    26,    27,    28,    29,    30,    -1,    32,    33,
      34,    35,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      44,    45,    -1,    47,    48,    25,    26,    27,    28,    29,
      30,    31,    -1,    33,    34,    35,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    44,    45,    -1,    47,    48
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    19,    21,    53,    54,    55,    56,    74,    75,    20,
      54,     0,    54,    54,    31,    24,     3,     4,     5,     6,
       7,    16,    65,    12,    13,    19,    22,    23,    32,    36,
      38,    42,    46,    60,    61,    62,    63,    73,    40,     9,
      65,    69,    36,    40,    70,    60,    60,    39,    60,    72,
      60,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    44,    45,    47,    48,    64,    24,    49,    50,
      41,    60,    36,    37,    60,    71,    60,    37,    43,    39,
      60,    60,    65,    41,    19,    37,    67,    68,    43,    37,
      41,    72,    65,    20,    24,    31,    43,    37,    71,    70,
       3,     4,     5,     6,     7,    66,    38,    68,    24,    31,
      40,    10,    14,    15,    17,    18,    19,    21,    38,    39,
      57,    59,    60,    74,    75,    38,    41,    36,    36,    36,
      31,    72,    60,    20,    57,    60,    39,    57,    31,    31,
      24,    39,    57,    66,    60,    19,    31,    74,    76,    60,
      31,    31,    39,    60,    39,    37,    20,    24,    24,    31,
      60,    37,    31,    38,    58,    59,    65,    60,    60,    19,
      62,    77,    31,    58,    39,    57,    11,    31,    31,    24,
      49,    50,    37,    77,    39,    58,    60,    58,    37,    58
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *bottom, yytype_int16 *top)
#else
static void
yy_stack_print (bottom, top)
    yytype_int16 *bottom;
    yytype_int16 *top;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; bottom <= top; ++bottom)
    YYFPRINTF (stderr, " %d", *bottom);
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      fprintf (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      fprintf (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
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



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}


/* Prevent warnings from -Wmissing-prototypes.  */

#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */



/* The look-ahead symbol.  */
int yychar;

/* The semantic value of the look-ahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*----------.
| yyparse.  |
`----------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{
  
  int yystate;
  int yyn;
  int yyresult;
  /* Number of tokens to shift before error messages enabled.  */
  int yyerrstatus;
  /* Look-ahead token as an internal (translated) token number.  */
  int yytoken = 0;
#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

  /* Three stacks and their tools:
     `yyss': related to states,
     `yyvs': related to semantic values,
     `yyls': related to locations.

     Refer to the stacks thru separate pointers, to allow yyoverflow
     to reallocate them elsewhere.  */

  /* The state stack.  */
  yytype_int16 yyssa[YYINITDEPTH];
  yytype_int16 *yyss = yyssa;
  yytype_int16 *yyssp;

  /* The semantic value stack.  */
  YYSTYPE yyvsa[YYINITDEPTH];
  YYSTYPE *yyvs = yyvsa;
  YYSTYPE *yyvsp;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  YYSIZE_T yystacksize = YYINITDEPTH;

  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;


  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY;		/* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */

  yyssp = yyss;
  yyvsp = yyvs;

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;


	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),

		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss);
	YYSTACK_RELOCATE (yyvs);

#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;


      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

  goto yybackup;

/*-----------.
| yybackup.  |
`-----------*/
yybackup:

  /* Do appropriate processing given the current state.  Read a
     look-ahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to look-ahead token.  */
  yyn = yypact[yystate];
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a look-ahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid look-ahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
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
      if (yyn == 0 || yyn == YYTABLE_NINF)
	goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the look-ahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);

  /* Discard the shifted token unless it is eof.  */
  if (yychar != YYEOF)
    yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;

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
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 2:
#line 122 "parser.y"
    { tree = (yyvsp[(1) - (1)].file);}
    break;

  case 3:
#line 124 "parser.y"
    {(yyval.file) = create_file((yyvsp[(1) - (1)].func), NULL, NULL, NULL);}
    break;

  case 4:
#line 125 "parser.y"
    {(yyval.file) = create_file((yyvsp[(1) - (2)].func), NULL, NULL, (yyvsp[(2) - (2)].file));}
    break;

  case 5:
#line 126 "parser.y"
    {(yyval.file) = create_file(NULL, NULL, (yyvsp[(1) - (1)].str_lit), NULL);;}
    break;

  case 6:
#line 127 "parser.y"
    {(yyval.file) = create_file(NULL, NULL, (yyvsp[(1) - (2)].str_lit), (yyvsp[(2) - (2)].file));;}
    break;

  case 7:
#line 128 "parser.y"
    {(yyval.file) = create_file(NULL, (yyvsp[(1) - (1)].global), NULL, NULL);}
    break;

  case 8:
#line 129 "parser.y"
    {(yyval.file) = create_file(NULL, (yyvsp[(1) - (2)].global), NULL, (yyvsp[(2) - (2)].file));}
    break;

  case 9:
#line 134 "parser.y"
    {(yyval.global) = create_global((yyvsp[(1) - (4)].dec), (yyvsp[(3) - (4)].expr));}
    break;

  case 10:
#line 135 "parser.y"
    {(yyval.global) = create_global((yyvsp[(1) - (2)].dec), NULL);}
    break;

  case 11:
#line 140 "parser.y"
    {(yyval.func) = create_func((yyvsp[(4) - (11)].type), (yyvsp[(1) - (11)].str_lit), (yyvsp[(6) - (11)].pdec), (yyvsp[(10) - (11)].stmt), 0);}
    break;

  case 12:
#line 142 "parser.y"
    {(yyval.func) = create_func((yyvsp[(4) - (7)].type), (yyvsp[(1) - (7)].str_lit), NULL, NULL, 1);}
    break;

  case 13:
#line 144 "parser.y"
    {(yyval.func) = create_func((yyvsp[(4) - (10)].type), (yyvsp[(1) - (10)].str_lit), NULL, (yyvsp[(9) - (10)].stmt), 0);}
    break;

  case 14:
#line 146 "parser.y"
    {(yyval.func) = create_func((yyvsp[(4) - (10)].type), (yyvsp[(1) - (10)].str_lit), (yyvsp[(6) - (10)].pdec), NULL, 0);}
    break;

  case 15:
#line 148 "parser.y"
    {(yyval.func) = create_func((yyvsp[(4) - (8)].type), (yyvsp[(1) - (8)].str_lit), (yyvsp[(6) - (8)].pdec), NULL, 1);}
    break;

  case 16:
#line 150 "parser.y"
    {(yyval.func) = create_func((yyvsp[(4) - (7)].type), (yyvsp[(1) - (7)].str_lit), NULL, NULL, 1);}
    break;

  case 17:
#line 152 "parser.y"
    {(yyval.func) = create_func((yyvsp[(4) - (9)].type), (yyvsp[(1) - (9)].str_lit), NULL, NULL, 0);}
    break;

  case 18:
#line 159 "parser.y"
    {(yyval.stmt) = (yyvsp[(1) - (1)].stmt);}
    break;

  case 19:
#line 161 "parser.y"
    {last_ele((yyvsp[(1) - (2)].stmt))->next = (yyvsp[(2) - (2)].stmt); (yyval.stmt) = (yyvsp[(1) - (2)].stmt) ;}
    break;

  case 20:
#line 165 "parser.y"
    {(yyval.stmt) = (yyvsp[(2) - (3)].stmt);}
    break;

  case 21:
#line 167 "parser.y"
    {(yyval.stmt) = (yyvsp[(1) - (1)].stmt);}
    break;

  case 22:
#line 169 "parser.y"
    {(yyval.stmt) = NULL;}
    break;

  case 23:
#line 174 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_EXPR, NULL, NULL, (yyvsp[(1) - (2)].expr), NULL, NULL, NULL, NULL, NULL, NULL);}
    break;

  case 24:
#line 175 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_DECL, (yyvsp[(1) - (2)].dec), NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL);}
    break;

  case 25:
#line 176 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_ASMT, (yyvsp[(1) - (4)].dec), NULL, (yyvsp[(3) - (4)].expr), NULL, NULL, NULL, NULL, NULL, NULL);}
    break;

  case 26:
#line 177 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_PRINT, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL);}
    break;

  case 27:
#line 178 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_PRINT, NULL, NULL, NULL, (yyvsp[(2) - (3)].csep), NULL, NULL, NULL, NULL, NULL);}
    break;

  case 28:
#line 179 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_RETURN, NULL, NULL, (yyvsp[(2) - (3)].expr), NULL, NULL, NULL, NULL, NULL, NULL);}
    break;

  case 29:
#line 180 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_IF_ELSE, NULL, NULL, (yyvsp[(3) - (5)].expr), NULL, NULL, (yyvsp[(5) - (5)].stmt), NULL, NULL, NULL);}
    break;

  case 30:
#line 181 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_IF_ELSE, NULL, NULL, (yyvsp[(3) - (7)].expr), NULL, NULL, (yyvsp[(5) - (7)].stmt), (yyvsp[(7) - (7)].stmt), NULL, NULL);}
    break;

  case 31:
#line 182 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_WHILE, NULL, NULL, (yyvsp[(3) - (5)].expr), NULL, NULL, (yyvsp[(5) - (5)].stmt), NULL, NULL, NULL);}
    break;

  case 32:
#line 183 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_FOR, NULL, (yyvsp[(3) - (8)].stmt), (yyvsp[(4) - (8)].expr), NULL, (yyvsp[(6) - (8)].expr), (yyvsp[(8) - (8)].stmt), NULL, NULL, NULL);}
    break;

  case 33:
#line 184 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_FOR, NULL, (yyvsp[(3) - (7)].stmt), NULL, NULL, (yyvsp[(5) - (7)].expr), (yyvsp[(7) - (7)].stmt), NULL, NULL, NULL);}
    break;

  case 34:
#line 185 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_BLOCK, NULL, NULL, NULL, NULL, NULL, (yyvsp[(2) - (3)].stmt), NULL, NULL, NULL);}
    break;

  case 35:
#line 186 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_COMMENT, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL);}
    break;

  case 36:
#line 207 "parser.y"
    {(yyval.expr) = create_expr(EXPR_VAL, NULL, NULL, NULL, NULL, OP_PLUS, (yyvsp[(1) - (1)].value));}
    break;

  case 37:
#line 208 "parser.y"
    {(yyval.expr) = create_expr(EXPR_OP, (yyvsp[(1) - (3)].expr), (yyvsp[(3) - (3)].expr), NULL, NULL, (yyvsp[(2) - (3)].op), NULL);}
    break;

  case 38:
#line 209 "parser.y"
    {(yyval.expr) = create_expr(EXPR_UNARY, (yyvsp[(2) - (2)].expr), NULL, NULL, NULL, OP_LOGICAL_NOT, NULL);}
    break;

  case 39:
#line 210 "parser.y"
    {(yyval.expr) = create_expr(EXPR_UNARY, (yyvsp[(2) - (2)].expr), NULL, NULL, NULL, OP_MINUS, NULL);}
    break;

  case 40:
#line 211 "parser.y"
    {(yyval.expr) = create_expr(EXPR_PARENT, (yyvsp[(2) - (3)].expr), NULL, NULL, NULL, OP_NOOP, NULL);}
    break;

  case 41:
#line 212 "parser.y"
    {(yyval.expr) = create_expr(EXPR_FCNT_CALL, NULL, NULL, (yyvsp[(1) - (4)].str_lit), (yyvsp[(3) - (4)].expr), OP_NOOP, NULL);}
    break;

  case 42:
#line 213 "parser.y"
    {(yyval.expr) = create_expr(EXPR_FCNT_CALL, NULL, NULL, (yyvsp[(1) - (3)].str_lit), NULL, OP_NOOP, NULL);}
    break;

  case 43:
#line 214 "parser.y"
    {(yyval.expr) = create_expr(EXPR_INC, NULL, NULL, NULL, NULL, OP_NOOP, (yyvsp[(1) - (2)].value));}
    break;

  case 44:
#line 215 "parser.y"
    {(yyval.expr) = create_expr(EXPR_DEC, NULL, NULL, NULL, NULL, OP_NOOP, (yyvsp[(1) - (2)].value));}
    break;

  case 45:
#line 216 "parser.y"
    {(yyval.expr) = create_expr(EXPR_ASMT, (yyvsp[(3) - (3)].expr), NULL, NULL, NULL, OP_NOOP, (yyvsp[(1) - (3)].value));}
    break;

  case 46:
#line 222 "parser.y"
    {(yyval.value) = (yyvsp[(1) - (1)].value);}
    break;

  case 47:
#line 223 "parser.y"
    {(yyval.value) = (yyvsp[(1) - (1)].value);}
    break;

  case 48:
#line 226 "parser.y"
    {(yyval.value) = create_value(VAL_VAR, (yyvsp[(1) - (1)].str_lit), NULL, 0, -1, -1, NULL, NULL);;}
    break;

  case 49:
#line 227 "parser.y"
    {(yyval.value) = create_value(VAL_ARR, (yyvsp[(1) - (2)].str_lit), NULL, 0, -1, -1, (yyvsp[(2) - (2)].expr), NULL);;}
    break;

  case 50:
#line 230 "parser.y"
    {(yyval.value) = create_value(VAL_INT, NULL, NULL, (yyvsp[(1) - (1)].int_lit), 0, -1, NULL, NULL);;}
    break;

  case 51:
#line 231 "parser.y"
    {(yyval.value) = create_value(VAL_CHAR, NULL, NULL, 0, (yyvsp[(1) - (1)].char_lit), -1, NULL, NULL);;}
    break;

  case 52:
#line 232 "parser.y"
    {(yyval.value) = create_value(VAL_BOOL, NULL, NULL, 0, 0, 1, NULL, NULL);;}
    break;

  case 53:
#line 233 "parser.y"
    {(yyval.value) = create_value(VAL_BOOL, NULL, NULL, 0, 0, 0, NULL, NULL);;}
    break;

  case 54:
#line 234 "parser.y"
    {(yyval.value) = create_value(VAL_STR_LIT, NULL, (yyvsp[(1) - (1)].str_lit), 0, 0, -1, NULL, NULL);;}
    break;

  case 55:
#line 235 "parser.y"
    {(yyval.value) = create_value(VAL_ARR_LIT, NULL, NULL, 0, 0, -1, NULL, (yyvsp[(1) - (1)].csep));;}
    break;

  case 56:
#line 237 "parser.y"
    {(yyval.op) = OP_PLUS;}
    break;

  case 57:
#line 238 "parser.y"
    {(yyval.op) = OP_MINUS;}
    break;

  case 58:
#line 239 "parser.y"
    {(yyval.op) = OP_MULT;}
    break;

  case 59:
#line 240 "parser.y"
    {(yyval.op) = OP_DIV;}
    break;

  case 60:
#line 241 "parser.y"
    {(yyval.op) = OP_MOD;}
    break;

  case 61:
#line 242 "parser.y"
    {(yyval.op) = OP_EQUALEQUAL;}
    break;

  case 62:
#line 243 "parser.y"
    {(yyval.op) = OP_NEQUAL;}
    break;

  case 63:
#line 244 "parser.y"
    {(yyval.op) = OP_GT;}
    break;

  case 64:
#line 245 "parser.y"
    {(yyval.op) = OP_GTEQUAL;}
    break;

  case 65:
#line 246 "parser.y"
    {(yyval.op) = OP_LT;}
    break;

  case 66:
#line 247 "parser.y"
    {(yyval.op) = OP_LTEQUAL;}
    break;

  case 67:
#line 248 "parser.y"
    {(yyval.op) = OP_LOGICAL_AND;}
    break;

  case 68:
#line 249 "parser.y"
    {(yyval.op) = OP_LOGICAL_OR;}
    break;

  case 69:
#line 250 "parser.y"
    {(yyval.op) = OP_EXP;}
    break;

  case 70:
#line 257 "parser.y"
    {(yyval.type) = create_type(T_INT, NULL, NULL);}
    break;

  case 71:
#line 258 "parser.y"
    {(yyval.type) = create_type(T_BOOL, NULL , NULL);}
    break;

  case 72:
#line 259 "parser.y"
    {(yyval.type) = create_type(T_CHAR, NULL, NULL);}
    break;

  case 73:
#line 260 "parser.y"
    {(yyval.type) = create_type(T_STRING, NULL, NULL);}
    break;

  case 74:
#line 261 "parser.y"
    {(yyval.type) = create_type(T_ARRAY, (yyvsp[(3) - (5)].expr), (yyvsp[(5) - (5)].type));}
    break;

  case 75:
#line 262 "parser.y"
    {(yyval.type) = create_type(T_ARRAY, NULL, (yyvsp[(4) - (4)].type));}
    break;

  case 76:
#line 265 "parser.y"
    {(yyval.type) = create_type(T_INT, NULL, NULL);}
    break;

  case 77:
#line 266 "parser.y"
    {(yyval.type) = create_type(T_BOOL, NULL , NULL);}
    break;

  case 78:
#line 267 "parser.y"
    {(yyval.type) = create_type(T_CHAR, NULL, NULL);}
    break;

  case 79:
#line 268 "parser.y"
    {(yyval.type) = create_type(T_STRING, NULL, NULL);}
    break;

  case 80:
#line 269 "parser.y"
    {(yyval.type) = create_type(T_ARRAY, NULL, (yyvsp[(4) - (4)].type));}
    break;

  case 81:
#line 276 "parser.y"
    {(yyval.dec) = create_dec((yyvsp[(3) - (3)].type), (yyvsp[(1) - (3)].str_lit));}
    break;

  case 82:
#line 278 "parser.y"
    {(yyval.pdec) = create_param_dec((yyvsp[(1) - (1)].dec), NULL);}
    break;

  case 83:
#line 279 "parser.y"
    {(yyval.pdec) = create_param_dec((yyvsp[(1) - (3)].dec), (yyvsp[(3) - (3)].pdec));}
    break;

  case 84:
#line 282 "parser.y"
    {(yyval.type) = (yyvsp[(1) - (1)].type);}
    break;

  case 85:
#line 283 "parser.y"
    {(yyval.type) = create_type(T_VOID, 0, NULL);}
    break;

  case 86:
#line 286 "parser.y"
    {(yyval.expr) = create_expr(EXPR_DEREF, (yyvsp[(2) - (3)].expr), NULL, NULL, NULL, OP_NOOP, NULL);}
    break;

  case 87:
#line 287 "parser.y"
    {(yyval.expr) = create_expr(EXPR_DEREF, (yyvsp[(2) - (4)].expr), NULL, NULL, (yyvsp[(4) - (4)].expr), OP_NOOP, NULL);}
    break;

  case 88:
#line 290 "parser.y"
    {(yyval.expr) = create_expr(EXPR_FCNT_CALL, (yyvsp[(1) - (1)].expr), NULL, NULL, NULL, OP_NOOP, NULL);}
    break;

  case 89:
#line 291 "parser.y"
    {(yyval.expr) = create_expr(EXPR_FCNT_CALL, (yyvsp[(1) - (3)].expr), NULL, NULL, (yyvsp[(3) - (3)].expr), OP_NOOP, NULL);}
    break;

  case 90:
#line 294 "parser.y"
    {(yyval.csep) = create_comma_sep_item((yyvsp[(1) - (1)].expr), NULL);}
    break;

  case 91:
#line 295 "parser.y"
    {(yyval.csep) = create_comma_sep_item((yyvsp[(1) - (3)].expr), (yyvsp[(3) - (3)].csep));}
    break;

  case 92:
#line 297 "parser.y"
    {(yyval.csep) = NULL;}
    break;

  case 93:
#line 298 "parser.y"
    {(yyval.csep) = (yyvsp[(2) - (3)].csep);}
    break;

  case 94:
#line 301 "parser.y"
    {(yyval.dec) = create_dec((yyvsp[(3) - (3)].type), (yyvsp[(1) - (3)].str_lit));}
    break;

  case 95:
#line 303 "parser.y"
    {(yyval.dec) = create_dec((yyvsp[(3) - (3)].type), (yyvsp[(1) - (3)].str_lit));}
    break;

  case 96:
#line 310 "parser.y"
    {(yyval.stmt) = NULL;}
    break;

  case 97:
#line 311 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_FOR_ASMT, NULL, NULL, (yyvsp[(3) - (4)].expr), NULL, create_expr(EXPR_VAL, NULL, NULL, (yyvsp[(1) - (4)].str_lit), NULL, OP_NOOP, NULL), NULL, NULL, NULL, NULL);}
    break;

  case 98:
#line 312 "parser.y"
    {(yyval.stmt) = create_stmt(STMT_FOR_ASMT, (yyvsp[(1) - (4)].dec), NULL, (yyvsp[(3) - (4)].expr), NULL, NULL, NULL, NULL, NULL, NULL);}
    break;

  case 99:
#line 315 "parser.y"
    {(yyval.expr) = NULL;}
    break;

  case 100:
#line 316 "parser.y"
    {(yyval.expr) = create_expr(EXPR_ASMT, (yyvsp[(3) - (3)].expr), NULL, NULL, NULL, OP_NOOP, (yyvsp[(1) - (3)].value));}
    break;

  case 101:
#line 317 "parser.y"
    {(yyval.expr) = create_expr(EXPR_INC, NULL, NULL, NULL, NULL, OP_NOOP, (yyvsp[(1) - (2)].value));}
    break;

  case 102:
#line 318 "parser.y"
    {(yyval.expr) = create_expr(EXPR_DEC, NULL, NULL, NULL, NULL, OP_NOOP, (yyvsp[(1) - (2)].value));}
    break;


/* Line 1267 of yacc.c.  */
#line 2274 "parser.tab.c"
      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;


  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse look-ahead token after an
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

  /* Else will try to reuse look-ahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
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
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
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
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  *++yyvsp = yylval;


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#ifndef yyoverflow
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEOF && yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}


#line 321 "parser.y"


//So the gist is that I believe this is essentially just a linter


int yyerror( char *str ) {
	printf("parse error: %s\n",str);
	return 0;
}



