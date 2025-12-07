%{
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
%}

%union{
    char *str;
    int num;
    struct operador *no; 
}

/*  TOKENS  */
%token PROGRAMA INT CAR RETORNE LEIA ESCREVA NOVALINHA SE ENTAO SENAO ENQUANTO EXECUTE
%token OU E
%token <str> ID 
%token <num> INTCONST 
%token <str> CARCONST 
%token <str> STRING
%token EQ NE LE GE

/*Tipo de retorno dos não terminais */
%type <no> Programa DeclFuncVar DeclProg DeclVar DeclFunc ListaParametros ListaParametrosCont Bloco ListaDeclVar Tipo ListaComando Comando Expr OrExpr AndExpr EqExpr DesigExpr AddExpr MulExpr UnExpr PrimExpr ListExpr

/* Precedencia de operadores */
%left OU
%left E
%left EQ NE '<' '>' LE GE
%left '+' '-'
%left '*' '/'
%right UMINUS NOT

%start Programa

%%

/*  GRAMÁTICA LINGUAGEM GOIANINHA */

Programa:
    DeclFuncVar DeclProg
    {
        $$ = criaNoOperador(N_PROGRAMA, yylineno, $1, $2, NULL); 
        raiz = $$;
    }
    ;

DeclFuncVar:
    Tipo ID DeclVar ';' DeclFuncVar
    {
        Toperador* tipo_node = $1;
        $$ = criaNoOperador(N_DECL_VAR, yylineno, tipo_node, $3, $5);
    }
    | Tipo ID DeclFunc DeclFuncVar
    {
        Toperador* tipo_node = $1;
        Toperador* func_header = criaNoId($2, yylineno);
        Toperador* func_def = criaNoOperador(N_DECL_FUNC, yylineno, tipo_node, func_header, $3);
        $$ = criaNoOperador(N_LISTA_COMANDO, yylineno, func_def, $4, NULL);
    }
    | /* vazio */
    {
        $$ = NULL;
    }
    ;

DeclProg: 
    PROGRAMA Bloco
    {
        $$ = $2;
    }
    ;

DeclVar:
    ',' ID DeclVar
    {
        Toperador* id_node = criaNoId($2, yylineno);
        $$ = criaNoOperador(N_LISTA_COMANDO, yylineno, id_node, $3, NULL);
    }
    | /* vazio */
    {
        $$ = NULL;
    }
    ;

DeclFunc:
    '(' ListaParametros ')' Bloco
    {
        $$ = criaNoOperador(N_LISTA_COMANDO, yylineno, $2, $4, NULL);
    }
    ;

ListaParametros: 
    /* vazio */
    {
        $$ = NULL;
    }
    | ListaParametrosCont
    {
        $$ = $1;
    }
    ;

ListaParametrosCont:
    Tipo ID
    {
        Toperador* id_node = criaNoId($2, yylineno);
        $$ = criaNoOperador(N_DECL_VAR, yylineno, $1, id_node, NULL);
    }
    | Tipo ID ',' ListaParametrosCont
    {
        Toperador* id_node = criaNoId($2, yylineno);
        Toperador* param_node = criaNoOperador(N_DECL_VAR, yylineno, $1, id_node, NULL);
        $$ = criaNoOperador(N_LISTA_COMANDO, yylineno, param_node, $4, NULL);
    }
    ;

Bloco:
    '{' ListaDeclVar ListaComando '}'
    {
        $$ = criaNoOperador(N_BLOCO, yylineno, $2, $3, NULL);
    }
    ;

ListaDeclVar:
    /* vazio */
    {
        $$ = NULL;
    }
    | Tipo ID DeclVar ';' ListaDeclVar
    {
        Toperador* tipo_node = $1;
        $$ = criaNoOperador(N_DECL_VAR, yylineno, tipo_node, $3, $5);
    }
    ;

Tipo:
    INT
    {
        $$ = criaNoOperador(N_TIPO_INT, yylineno, NULL, NULL, NULL);
    }
    | CAR
    {
        $$ = criaNoOperador(N_TIPO_CAR, yylineno, NULL, NULL, NULL);
    }
    ;

ListaComando:
    Comando ListaComando
    {
        $$ = criaNoOperador(N_LISTA_COMANDO, yylineno, $1, $2, NULL);
    }
    | Comando
    {
        $$ = $1;
    }
    | /* vazio */ /* nao tinha isso antes devo deixar? */
    {
        $$ = NULL;
    }
    ;

Comando:
    ';'
    {
        $$ = NULL;
    }
    | Expr ';'
    {
        $$ = $1;
    }
    | RETORNE Expr ';'
    {
        $$ = criaNoOperador(N_RETORNE, yylineno, $2, NULL, NULL);
    }
    | LEIA ID ';'
    {
        $$ = criaNoOperador(N_LEIA, yylineno, criaNoId($2, yylineno), NULL, NULL);
    }
    | ESCREVA Expr ';'
    {
        $$ = criaNoOperador(N_ESCREVA, yylineno, $2, NULL, NULL);
    }
    | ESCREVA STRING ';'
    {
        $$ = criaNoOperador(N_ESCREVA, yylineno, criaNoString($2, yylineno), NULL, NULL);
    }
    | NOVALINHA ';'
    {
        $$ = criaNoOperador(N_NOVALINHA, yylineno, NULL, NULL, NULL);
    }
    | SE '(' Expr ')' ENTAO Comando
    {
        $$ = criaNoOperador(N_SE, yylineno, $3, $6, NULL);
    }
    | SE '(' Expr ')' ENTAO Comando SENAO Comando
    {
        $$ = criaNoOperador(N_SE, yylineno, $3, $6, $8);
    }
    | ENQUANTO '(' Expr ')' EXECUTE Comando
    {
        $$ = criaNoOperador(N_ENQUANTO, yylineno, $3, $6, NULL);
    }
    | Bloco
    {
        $$ = $1;
    }
    ;

Expr:
    OrExpr
    {
        $$ = $1;
    }
    | ID '=' Expr
    {
        Toperador* id_node = criaNoId($1, yylineno);
        $$ = criaNoOperador(N_ATRIBUICAO, yylineno, id_node, $3, NULL);
    }
    ;

OrExpr:
    OrExpr OU AndExpr
    {
        $$ = criaNoOperador(N_OU, yylineno, $1, $3, NULL);
    }
    | AndExpr
    {
        $$ = $1;
    }
    ;

AndExpr:
    AndExpr E EqExpr
    {
        $$ = criaNoOperador(N_E, yylineno, $1, $3, NULL);
    }
    | EqExpr
    {
        $$ = $1;
    }
    ;

EqExpr:
    EqExpr EQ DesigExpr
    {
        $$ = criaNoOperador(N_EQ, yylineno, $1, $3, NULL);
    }
    | EqExpr NE DesigExpr
    {
        $$ = criaNoOperador(N_NE, yylineno, $1, $3, NULL);
    }
    | DesigExpr
    {
        $$ = $1;
    }
    ;

DesigExpr:
    DesigExpr '<' AddExpr
    {
        $$ = criaNoOperador(N_MENOR, yylineno, $1, $3, NULL);
    }
    | DesigExpr '>' AddExpr
    {
        $$ = criaNoOperador(N_MAIOR, yylineno, $1, $3, NULL);
    }
    | DesigExpr GE AddExpr
    {
        $$ = criaNoOperador(N_GE, yylineno, $1, $3, NULL);
    }
    | DesigExpr LE AddExpr
    {
        $$ = criaNoOperador(N_LE, yylineno, $1, $3, NULL);
    }
    | AddExpr
    {
        $$ = $1;
    }
    ;

AddExpr:
    AddExpr '+' MulExpr
    {
        $$ = criaNoOperador(N_MAIS, yylineno, $1, $3, NULL);
    }
    | AddExpr '-' MulExpr
    {
        $$ = criaNoOperador(N_MENOS, yylineno, $1, $3, NULL);
    }
    | MulExpr
    {
        $$ = $1;
    }
    ;

MulExpr:
    MulExpr '*' UnExpr
    {
        $$ = criaNoOperador(N_MULT, yylineno, $1, $3, NULL);
    }
    | MulExpr '/' UnExpr
    {
        $$ = criaNoOperador(N_DIV, yylineno, $1, $3, NULL);
    }
    | UnExpr
    {
        $$ = $1;
    }
    ;

UnExpr:
    '-' PrimExpr %prec UMINUS
    {
        $$ = criaNoOperador(N_MENOS, yylineno, $2, NULL, NULL);
    }
    | '!' PrimExpr %prec NOT
    {
        $$ = criaNoOperador(N_NOT, yylineno, $2, NULL, NULL);
    }
    | PrimExpr
    {
        $$ = $1;
    }
    ;

PrimExpr:
    ID '(' ListExpr ')'
    {
        Toperador* id_node = criaNoId($1, yylineno);
        $$ = criaNoOperador(N_ID, yylineno, id_node, $3, NULL);
    }
    | ID '(' ')'
    {
        Toperador* id_node = criaNoId($1, yylineno);
        $$ = criaNoOperador(N_ID, yylineno, id_node, NULL, NULL);
    }
    | ID
    {
        $$ = criaNoId($1, yylineno);
    }
    | CARCONST
    {
        $$ = criaNoString($1, yylineno);
    }
    | INTCONST 
    {
        $$ = criaNoIntConst($1, yylineno);
    }
    | '(' Expr ')'
    {
        $$ = $2;
    }
    ;
    
ListExpr:
    Expr
    {
        $$ = $1;
    }
    | ListExpr ',' Expr
    {
        $$ = criaNoOperador(N_LISTA_COMANDO, yylineno, $1, $3, NULL);
    }
    ;

%%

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