#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura dos dados
 
typedef enum {INT_TYPE, CAR_TYPE} SymbolType;
typedef enum {VAR, FUNC, PARAMS} SymbolKind;

// Nó da árvore AVL que representa um símbolo
typedef struct symbol{
    char *name;                 //lexema
    SymbolType stype;           // tipo (int, car)
    SymbolKind skind;           // variável, função ou parâmetro
    int position;               // posição na tabela de símbolos
    int n_args;                 // número de argumentos se for função
    struct symbol **args;       // parâmetros função
    int height;                 // altura nó
    struct symbol *right;       // filho direito
    struct symbol *left;        // filho esquerdo
}Symbol;

//Tabela que tem a raíz da árvore AVL
typedef struct {
    Symbol *root;
} SymbolTable;


//Pilha da tabela de símbolos
typedef struct Stack{
    SymbolTable *table;
    struct Stack *next;
} Stack;

// Funções básicas da pilha

Stack *initStack();

void pushStack(Stack **stack);

void popStack(Stack **stack);

void freeStack(Stack **stack);

//Função para buscar um símbolo na tabela a partir da raíz
Symbol* search(Stack *stack, char *name);


//Funções para inserções na tabela do topo da pilha
void insertVar(Stack *stack, char *name, SymbolType stype, int position);

void insertParam(Stack *stack, char *name, SymbolType stype, int position);

void insertFunc(Stack *stack, char *name, SymbolType stype, int n_args);


// Funções secundárias árvore AVL
int heightNode(Symbol *node);

int max(int a, int b);

int nodeBalanceFactor(Symbol *node);

void removeNode(Symbol *node);

void removeTree(Symbol *root);

Symbol* insertAVL(Symbol *node, Symbol *newSymbol);

Symbol* avl_search(Symbol *node, char *name);

void printTree(Symbol *root);

Symbol *rotateRight(Symbol *y);

Symbol *rotateLeft(Symbol *x);


//int verificaArvoreVazia(Arvore *raiz);

//Celula *procuraMenor(Celula *atual);

//void rotacaoSimplesD(Arvore *raiz);

//void rotacaoSimplesE(Arvore *raiz);


