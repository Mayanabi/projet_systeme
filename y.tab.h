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

#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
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
    tMAIN = 258,                   /* tMAIN  */
    tLACC = 259,                   /* tLACC  */
    tRACC = 260,                   /* tRACC  */
    tCONST = 261,                  /* tCONST  */
    tINT = 262,                    /* tINT  */
    tPLUS = 263,                   /* tPLUS  */
    tMOINS = 264,                  /* tMOINS  */
    tFOIS = 265,                   /* tFOIS  */
    tSLASH = 266,                  /* tSLASH  */
    tEGAL = 267,                   /* tEGAL  */
    tLPAR = 268,                   /* tLPAR  */
    tRPAR = 269,                   /* tRPAR  */
    tVTAB = 270,                   /* tVTAB  */
    tSPACE = 271,                  /* tSPACE  */
    tVIR = 272,                    /* tVIR  */
    tPVIR = 273,                   /* tPVIR  */
    tPRINT = 274,                  /* tPRINT  */
    tIF = 275,                     /* tIF  */
    tWHILE = 276,                  /* tWHILE  */
    tEQEQ = 277,                   /* tEQEQ  */
    tNEQ = 278,                    /* tNEQ  */
    tLT = 279,                     /* tLT  */
    tGT = 280,                     /* tGT  */
    tLE = 281,                     /* tLE  */
    tGE = 282,                     /* tGE  */
    NB = 283,                      /* NB  */
    tVAR = 284                     /* tVAR  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif
/* Token kinds.  */
#define YYEMPTY -2
#define YYEOF 0
#define YYerror 256
#define YYUNDEF 257
#define tMAIN 258
#define tLACC 259
#define tRACC 260
#define tCONST 261
#define tINT 262
#define tPLUS 263
#define tMOINS 264
#define tFOIS 265
#define tSLASH 266
#define tEGAL 267
#define tLPAR 268
#define tRPAR 269
#define tVTAB 270
#define tSPACE 271
#define tVIR 272
#define tPVIR 273
#define tPRINT 274
#define tIF 275
#define tWHILE 276
#define tEQEQ 277
#define tNEQ 278
#define tLT 279
#define tGT 280
#define tLE 281
#define tGE 282
#define NB 283
#define tVAR 284

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 28 "syntax.y"

    int nb;
    char* str;
    int addr;
    char* op;

#line 132 "y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
