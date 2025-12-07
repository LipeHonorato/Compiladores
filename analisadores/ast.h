#ifndef _ast_h
#define _ast_h

// Definição das espécies de nós da Árvore Sintática Abstrata (ASA)
typedef enum{
    // Nós para estrutura de controle e blocos (Comando e Estrutura)
    N_PROGRAMA,
    N_BLOCO,
    N_LISTA_COMANDO,
    N_SE,       // if
    N_SENAO,    // else (filho do N_SE)
    N_ENQUANTO, // while
    N_ATRIBUICAO, // =

    // Nós para comandos de I/O e Retorno
    N_LEIA,
    N_ESCREVA,
    N_NOVALINHA,
    N_RETORNE,

    // Nós para declarações
    N_DECL_VAR,
    N_DECL_FUNC,
    N_TIPO_INT,
    N_TIPO_CAR,

    // Nós para expressões (Operadores Binários e Unários)
    N_MAIS,      // +
    N_MENOS,     // -
    N_MULT,      // *
    N_DIV,       // /

    N_E,         // e (AND)
    N_OU,        // ou (OR)
    N_NOT,       // ! (Unário)

    N_EQ,        // ==
    N_NE,        // !=
    N_LE,        // <=
    N_GE,        // >=
    N_MENOR,     // <
    N_MAIOR,     // >

    // Nós Folha (Terminais)
    N_ID,        // Identificador (Variável, Função)
    N_INTCONST,  // Constante inteira
    N_CARCONST,  // Constante caractere
    N_STRING     // String
} TespecieOperador;

// Estrutura do nó da Árvore Sintática Abstrata (ASA)
typedef struct operador{
    TespecieOperador tipoOperador; // Qual tipo de nó ele representa
    int linha;
    
    // Conteúdo do nó (apenas para nós folha ou que carregam um valor/nome)
    union {
        char* str;  // Usado para ID, STRING, CARCONST e o lexema de um operador (ex: nome da função)
        int num;    // Usado para INTCONST
    } valor;

    // Ponteiros para filhos.
    // Dependendo do tipoOperador, os filhos terão significados diferentes:
    // Ex: N_SE -> filho1=Condição, filho2=Comando_Entao, filho3=Comando_Senao
    struct operador* filho1; // Esquerda ou condição
    struct operador* filho2; // Direita ou Corpo/Entao
    struct operador* filho3; // Opcional (Ex: Else, Próximo_Comando na lista)
} Toperador;


// Protótipos das funções de construção de nós (Node Constructors)
// Estas funções serão implementadas em um arquivo .c (ex: arvore.c) e
// chamadas nas regras do goianinha.y
Toperador* criaNoOperador(TespecieOperador tipo, int linha, Toperador* f1, Toperador* f2, Toperador* f3);
Toperador* criaNoId(char* id, int linha);
Toperador* criaNoIntConst(int valor, int linha);
Toperador* criaNoString(char* str, int linha);

void obtemEspecieNoEnumLin(Toperador* no, char* nomeOperador); // Função auxiliar
void imprimirAST(Toperador* raiz, int nivel); // Função principal recursiva

#endif