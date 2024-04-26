#include "headers/struct_func_decs.h"
#include "headers/structs.h"
/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton interface for Bison's Yacc-like parsers in C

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
/* Line 1529 of yacc.c.  */
#line 168 "parser.tab.h"
	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif

extern YYSTYPE yylval;

