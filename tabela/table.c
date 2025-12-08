#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "table.h"

/**
 * @brief criando uma pilha vazia 
 */
Stack *initStack(){
    return NULL;
}

// Operações na pilha da tabela de símbolos

/**
 * @brief empilha uma tabela vazia
 * 
 * @param stack raiz da pilha
 */
void pushStack(Stack **stack){
    Stack *newStack = (Stack*) malloc(sizeof(Stack));

    if(newStack == NULL){
        printf("Erro ao empilhar");
        exit(0);
    }

    newStack->table = (SymbolTable*) malloc(sizeof(SymbolTable));

    if(newStack->table == NULL){
        printf("Erro ao empilhar");
        exit(0);
    }

    newStack->table->root = NULL;
    newStack->next = *stack;
    *stack = newStack;
}

/**
 * @brief desempilha a tabela no topo do pilha
 * 
 * @param stack pilha a ser desempilhada
 */
void popStack(Stack **stack){
    if(stack == NULL || *stack == NULL){
        return;
    }

    Stack *temp = *stack;
    *stack = (*stack)->next;

    if(temp->table){
        removeTree(temp->table->root);
        free(temp->table);
    }
    free(temp);
}

/**
 * @brief Libera toda a pilha
 * 
 * @param stack pilha a ser liberada
 */
void freeStack(Stack **stack){
    while(*stack != NULL){
        popStack(stack);
    }
}

// Operações na tabela de símbolos

/**
 * @brief insere um novo símbolo na tabela de símbolos
 * 
 * @param name nome do novo símbolo
 * @param stype tipo do novo símbolo
 * @param skind classe do novo símbolo
 * @param position posição do novo símbolo na tabela
 * @param n_args quantidade de argumentos se for função
 * @return Symbol* retorna o ponteiro para o novo símbolo
 */
Symbol* createSymbol(const char *name, SymbolType stype, SymbolKind skind, int position, int n_args){
    Symbol *newSymbol = (Symbol*) malloc(sizeof(Symbol));

    if(newSymbol == NULL){
        printf("erro ao alocar");
        exit(0);
    }

    newSymbol->name = strdup(name);

    if(newSymbol->name == NULL){
        printf("erro ao alocar");
        exit(0);
    }

    newSymbol->stype = stype;
    newSymbol->skind = skind;
    newSymbol->position = position;
    newSymbol->n_args = n_args;
    newSymbol->args = NULL;
    newSymbol->height = 1;
    newSymbol->left = newSymbol->right = NULL;

    return newSymbol;
}

void insertVar(Stack *stack, char *name, SymbolType stype, int position) {
    if (stack == NULL) {
        return;
    }
    Symbol *newSymbol = createSymbol(name, stype, VAR, position, 0);
    stack->table->root = insertAVL(stack->table->root, newSymbol);
}

void insertParam(Stack *stack, char *name, SymbolType stype, int position) {
    if (stack == NULL) {
        return;
    }
    Symbol *newSymbol = createSymbol(name, stype, PARAMS, position, 0);
    stack->table->root = insertAVL(stack->table->root, newSymbol);
}

void insertFunc(Stack *stack, char *name, SymbolType stype, int n_args) {
    if (stack == NULL) {
        return;
    }
    Symbol *newSymbol = createSymbol(name, stype, FUNC, 0, n_args);
    stack->table->root = insertAVL(stack->table->root, newSymbol);
}

Symbol* search(Stack *stack, char *name){
    Stack *current = stack;
    while(current){
        Symbol *found = avl_search(current->table->root, name);
        if(found){
            return found;
            current = current->next;
        }
    }
    return NULL;
}

// Funções AVL

/***
 * @brief Verifica altura do nó
*/
int heightNode(Symbol *node){
    if(node != NULL){
        return node->height; 
    } else {
        return -1;
    }
}

/***
 * @brief Verifica o maior valor entre "a" e "b"
*/
int max(int a, int b){
    if(a > b){
        return a;
    } else {
        return b;
    }
}

/***
 * @brief Calcula o fator de balanceamento de um nó
 * altura(filhoesquerda) - altura(filhodireita)
*/
int nodeBalanceFactor(Symbol *node){
    if(node == NULL){
        return 0;
    }
    return heightNode(node->left) - heightNode(node->right);
}


/***
 * @brief Exclui nó
 * @param node  nó a ser ecluido
*/
void removeNode(Symbol *node) {
    if(node == NULL) {
        return;
    }
    removeNode(node->left);
    removeNode(node->right);
    if(node->name){
        free(node->name);
    }
    free(node);
    
}

/**
 * @brief Exclui toda a árvore
 * @param root ponteiro para a raiz da arvore
 */
void removeTree(Symbol *root) {
    removeNode(root);
}

Symbol* insertAVL(Symbol *node, Symbol *newSymbol){
    if (!node) { 
        return newSymbol;
    }

    int cmp = strcmp(newSymbol->name, node->name);
    if (cmp < 0) {
        node->left = insertAVL(node->left, newSymbol);
    } else if (cmp > 0) {
        node->right = insertAVL(node->right, newSymbol);
    } else {
        // já existe
        free(newSymbol->name);
        free(newSymbol);
        return node;
    }

    // atualiza altura
    node->height = 1 + max(heightNode(node->left), heightNode(node->right));
    int bf = nodeBalanceFactor(node);

    // rotações conforme os 4 casos
    // Left Left 
    if (bf > 1 && strcmp(newSymbol->name, node->left->name) < 0)
        return rotateRight(node);

    // Right Right
    if (bf < -1 && strcmp(newSymbol->name, node->right->name) > 0)
        return rotateLeft(node);

    // Left Right
    if (bf > 1 && strcmp(newSymbol->name, node->left->name) > 0) {
        node->left = rotateLeft(node->left);
        return rotateRight(node);
    }

    // Right Left
    if (bf < -1 && strcmp(newSymbol->name, node->right->name) < 0) {
        node->right = rotateRight(node->right);
        return rotateLeft(node);
    }

    return node;
}

// busca por nome na árvore
Symbol* avl_search(Symbol *node, char *name) {
    if (!node) {
        return NULL;
    }

    int cmp = strcmp(name, node->name);
    if (cmp == 0) return node;
    if (cmp < 0) return avl_search(node->left, name);
    return avl_search(node->right, name);
}

void printTree(Symbol *root){
    if (root == NULL){
        return;
    }

    printf("NOME: %s | kind=%d | type=%d | position=%d\n", root->name, (int)root->skind, (int)root->stype, root->position);
    if (root->left) {
        printf("  esquerda de %s -> %s\n", root->name, root->left->name);
    }
    if (root->right) {
        printf("  direita de %s -> %s\n", root->name, root->right->name);
    }
    printTree(root->left);
    printTree(root->right);
}

//Rotação à direita
Symbol *rotateRight(Symbol *y){
    Symbol *x = y->left;
    Symbol *T2 = x->right;

    // rotação
    x->right = y;
    y->left = T2;

    // atualizar alturas
    y->height = 1 + max(heightNode(y->left), heightNode(y->right));
    x->height = 1 + max(heightNode(x->left), heightNode(x->right));

    return x; // nova raiz
}

//Rotação à esquerda
Symbol *rotateLeft(Symbol *x){
    Symbol *y = x->right;
    Symbol *T2 = y->left;

    // rotação 
    y->left = x;
    x->right = T2;

    // atualizar alturas
    x->height = 1 + max(heightNode(x->left), heightNode(x->right));
    y->height = 1 + max(heightNode(y->left), heightNode(y->right));

    return y; // nova raiz
}

/**
 * @brief Verifica se a árvore esta vazia
 * @param root 
 * @returns 0 - A árvore NÃO esta vazia
 * @returns 1 - A árvore esta vazia
 */
int checkEmptyTree(SymbolTable *root) {
    if (root == NULL) return 1;
    if (root->root == NULL) return 1;
    return 0;
}
