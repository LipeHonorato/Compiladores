%{
#include "goianinha.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void yyerror(const char* s);
%}

%option noyywrap
%option yylineno
%x COMMENT

LETTER [A-Za-z]
DIGIT [0-9]
IDREST ({LETTER}|{DIGIT}|_)*
IDENT ({LETTER}|_){IDREST}

CARCONST '([^'\\]|\\.)'
INTCONST {DIGIT}+
STRING \"([^\\\"\n]|\\.)*\"


%%


"/*" { BEGIN(COMMENT); } /* Inicia um comentário */
<COMMENT>[^\n*]*
<COMMENT>"*"+[^*/\n]*
<COMMENT>"*/" { BEGIN(INITIAL); } /* Termina um comentário */
<COMMENT><<EOF>> { /* EOF dentro de comentário -> erro */ 
    printf("ERRO: COMENTARIO NAO TERMINA %d\n", yylineno);
    exit(1);
}

<COMMENT>\n { }

\"[^\\"\n]*\n { 
    fprintf(stderr, "ERRO LÉXICO: CADEIA DE CARACTERES OCUPA MAIS DE UMA LINHA ou nao foi fechada na linha %d\n", yylineno);
    exit(1);
}

"programa" { return PROGRAMA; }
"int" { return INT; }
"car" { return CAR; }
"retorne" { return RETORNE; }
"leia" { return LEIA; }
"escreva" { return ESCREVA; }
"novalinha" { return NOVALINHA; }
"se" { return SE; }
"entao" { return ENTAO; }
"senao" { return SENAO; }
"enquanto" { return ENQUANTO; }
"execute" { return EXECUTE; }
"ou" { return OU; }
"e" { return E; }

"==" { return EQ; }
"!=" { return NE; }
"<=" { return LE; }
">=" { return GE; }
"<" { return '<'; }
">" { return '>'; }
"=" { return '='; }
"+" { return '+'; }
"-" { return '-'; }
"*" { return '*'; }
"/" { return '/'; }
"(" { return '('; }
")" { return ')'; }
"{" { return '{'; }
"}" { return '}'; }
";" { return ';'; }
"," { return ','; }

{IDENT} { yylval.str = strdup(yytext); return ID; }
{INTCONST} { yylval.num = atoi(yytext); return INTCONST; }
{CARCONST} { yylval.str = strdup(yytext); return CARCONST; }
{STRING} { yylval.str = strdup(yytext); return STRING; }

[ \t\r]+ ; /* trata espaços em branco */
\n { } /* tratamento novalinha */
. { fprintf(stderr, "ERRO: CARACTERE INVALIDO %d\n", yylineno); exit(1); }

<<EOF>> { return 0; }

%%