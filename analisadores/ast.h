#ifndef _ast_h
#define _ast_h

// Definição das categorias de nós da AST
typedef enum{
    // Nós para estrutura de controle e blocos
    N_PROGRAMA,
    N_BLOCO,
    N_LISTA_COMANDO,
    N_SE,       // if
    N_SENAO,    // else 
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

// Estrutura do nó da AST
typedef struct operador{
    TespecieOperador tipoOperador; // Qual tipo de nó ele representa
    int linha;
    
    // Conteúdo do nó
    union {
        char* str;  // Usado para ID, STRING, CARCONST e o lexema de um operador
        int num;    // Usado para INTCONST
    } valor;

    // Ponteiros para filhos.
    // Dependendo do tipoOperador, os filhos terão significados diferentes:
    struct operador* filho1; // Esquerda ou condição
    struct operador* filho2; // Direita ou Corpo/Entao
    struct operador* filho3;
} Toperador;


// Protótipos das funções de construção de nós (Node Constructors)
// chamadas nas regras do goianinha.y
Toperador* criaNoOperador(TespecieOperador tipo, int linha, Toperador* f1, Toperador* f2, Toperador* f3);
Toperador* criaNoId(char* id, int linha);
Toperador* criaNoIntConst(int valor, int linha);
Toperador* criaNoString(char* str, int linha);

void obtemEspecieNoEnumLin(Toperador* no, char* nomeOperador); // Função auxiliar
void imprimirAST(Toperador* raiz, int nivel); // Função principal recursiva

#endif