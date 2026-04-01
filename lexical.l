
/*** Definition section ***/

%{
    #include <stdio.h>
    #include <stdlib.h>
    #include "y.tab.h"
%}

%option noyywrap
%%

"main" { return tMAIN; }
"int" { return tINT; }
"const" { return tCONST; }
"if" { return tIF; }
"while" { return tWHILE; }
"printf" { return tPRINT; }

"==" { return tEQEQ; }
"!=" { return tNEQ; }
"<=" { return tLE; }
">=" { return tGE; }
"<" { return tLT; }
">" { return tGT; }

[A-Za-z][a-zA-Z0-9_]* {
    yylval.str = strdup(yytext);
    return tVAR;
}

[0-9]+ {
    yylval.nb = atoi(yytext);
    return NB;
}

"+" { return tPLUS; }
"-" { return tMOINS; }
"*" { return tFOIS; }
"/" { return tSLASH; }
"=" { return tEGAL; }

"(" { return tLPAR; }
")" { return tRPAR; }
"," {return tVIR; }
";" { return tPVIR; }

"{" { return tLACC; }
"}" { return tRACC; }

[ \t\n]+ ;//{ return tSPACE; }  // ignorer espaces


%%

/*** C Code section ***/
/*int yywrap(){
    return 1;
}*/
/**int main(void)
{
    yylex();
    return 0;
}**/
