%{
#include <stdio.h>
#include <stdlib.h>
#include "symb_table.h"

int yylex(void);
void yyerror(const char *s);

%}

%union {
    int nb;
    char* str;
    int addr;
    char* op;
}

%token tMAIN tLACC tRACC tCONST tINT tPLUS tMOINS tFOIS tSLASH tEGAL
%token tLPAR tRPAR tVTAB tSPACE tVIR tPVIR tPRINT
%token <nb> NB
%token <str> tVAR

%type <addr> expr
%type <op> op

%left tPLUS tMOINS
%left tFOIS tSLASH

%%
op 
    : tPLUS { $$ = "ADD"; } 
    | tFOIS { $$ = "MUL"; } 
    | tSLASH { $$ = "DIV" ;}
    | tMOINS { $$ = "SOU" ;}
    ;
condop 
    : tEQEQ { $$ = "EQU"; }
    | tLT   { $$ = "INF"; }
    | tGT   { $$ = "SUP"; }
    ;

programme
    : tINT tMAIN tLPAR tRPAR tLACC corps tRACC
    ;

corps
    : corps mixte
    |
    ;
mixte
    :declaration
    |instruction
    |blockif
    |blockwhile
    ;

declaration
    : tINT tVAR tPVIR
      {     
          printf("declaration \n");
          affect_addr($2);
      }
      |
      tINT tCONST tVAR tPVIR
      {
          affect_addr($3);
      }
    | tINT tVAR tEGAL NB tPVIR
      {
          affect_addr($2);
          printf("AFC %d %d\n", search_table($2), $4);
      }
    | tINT tCONST tVAR tEGAL NB tPVIR
      {
          affect_addr($3);
          printf("AFC %d %d\n", search_table($3), $5);
      }
  
    ;
condition 
    : expr condop expr {
         if ($1 == -1 || $3 == -1) {
            $$ = -1;
        } else {
            int result = alloc_temp();
            printf("%s %d %d %d\n", $2, result, $1, $3);
            $$ = result;
        }
    }
    |
    ;
blockif 
    : tIF tLPAR condition tRPAR tLACC mixte tRACC{

    }
    |tIF tLPAR condition tRPAR tLACC mixte tRACC tELSE tLACC mixte tRACC{

    }
    |tIF tLPAR condition tRPAR tLACC mixte tRACC tELSE tIF tLPAR condition tRPAR tLACC mixte tRACC tELSE tLACC mixte tRACC {

    }

blockwhile 
    : tWHILE tLPAR condition tRPAR tLACC mixte tRACC {

    }
    |
    ;

expr 
    : expr op expr {
        if ($1 == -1 || $3 == -1) {
            $$ = -1;
        } else {
            int result = alloc_temp();
            printf("%s %d %d %d\n", $2, result, $1, $3);
            $$ = result;
        }
    }
    | tVAR
    {
      $$ = checked_var_addr($1);
    }
    | NB {
       $$ = temp_var($1); 
    }
    | tLPAR expr tRPAR {
        $$ = $2;
    }
    | condition
    ;


instruction
    : tVAR tEGAL expr tPVIR
      {
        int dest = checked_var_addr($1);
        if (dest == -1 || $3 == -1) {
            printf("variable ou expression manquante");
        } else {
            printf("COP %d %d\n", dest, $3);
        }
      }
    ;

%%

int main() {
    init_table();
    yyparse();
    free_table();
    return 0;
}

void yyerror(const char *s) {
    printf("Erreur syntaxique : %s\n", s);
}
