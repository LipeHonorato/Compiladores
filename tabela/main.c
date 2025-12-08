#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "table.h"

int main() {
    // Criar pilha de escopos
    Stack *pilha = initStack();
    pushStack(&pilha);   // escopo global

    // Inserir símbolos no escopo global
    insertVar(pilha, "contador", INT_TYPE, 0);
    insertFunc(pilha, "calcularMedia", INT_TYPE, 2);

    // Procurar função no escopo global
    Symbol *fun = search(pilha, "calcularMedia");
    if (fun != NULL) {
        printf("Função localizada: %s com %d parâmetros\n", fun->name, fun->n_args);
        insertParam(pilha, "nota1", INT_TYPE, 0);
        insertParam(pilha, "nota2", INT_TYPE, 1);
    } else {
        printf("Falha ao localizar calcularMedia\n");
    }

    // Criar escopo dentro do global
    pushStack(&pilha);
    insertVar(pilha, "resultado", CAR_TYPE, 0);
    insertFunc(pilha, "imprimirRelatorio", CAR_TYPE, 0);

    // Criar escopo ainda mais interno
    pushStack(&pilha);
    insertFunc(pilha, "somar", INT_TYPE, 1);
    insertVar(pilha, "acumulador", INT_TYPE, 0);

    Symbol *s = search(pilha, "somar");
    if (s != NULL) {
        printf("Função localizada: %s com %d parâmetros\n", s->name, s->n_args);
        insertParam(pilha, "valor", INT_TYPE, 0);
    }

    insertFunc(pilha, "mostrar", CAR_TYPE, 0);

    // Imprimir pilha completa
    printf("\n===== ESTADO DA PILHA =====\n");
    Stack *temp = pilha;
    int nivel = 0;
    while (temp) {
        printf("\n-- Escopo nível %d --\n", nivel++);
        printTree(temp->table->root);
        temp = temp->next;
    }

    // Remover o escopo mais interno
    popStack(&pilha);

    printf("\n===== APÓS REMOVER ESC. TOPO =====\n");
    temp = pilha;
    nivel = 0;
    while (temp) {
        printf("\n-- Escopo nível %d --\n", nivel++);
        printTree(temp->table->root);
        temp = temp->next;
    }

    // Limpar tudo
    freeStack(&pilha);

    return 0;
}