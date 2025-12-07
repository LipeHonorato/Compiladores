#include "ast.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Função utilitária para alocar e inicializar um nó da AST.
 * @param tipo O tipo de nó (da enum TespecieOperador).
 * @param linha A linha onde o nó foi criado (yylineno).
 * @param f1 Ponteiro para o primeiro filho.
 * @param f2 Ponteiro para o segundo filho.
 * @param f3 Ponteiro para o terceiro filho.
 * @return O nó Toperador alocado e inicializado.
 */
Toperador* criaNoOperador(TespecieOperador tipo, int linha, Toperador* f1, Toperador* f2, Toperador* f3) {
    Toperador* novoNo = (Toperador*)malloc(sizeof(Toperador));

    if (novoNo == NULL) {
        fprintf(stderr, "ERRO: Falha na alocacao de memoria para o no da AST.\n");
        exit(1);
    }

    // Inicialização dos campos
    novoNo->tipoOperador = tipo;
    novoNo->linha = linha;
    
    // Inicializa a union (importante para evitar lixo de memória, embora não seja usada por todos os tipos)
    novoNo->valor.str = NULL; 

    // Atribui os filhos
    novoNo->filho1 = f1;
    novoNo->filho2 = f2;
    novoNo->filho3 = f3;

    return novoNo;
}

/**
 * Cria um nó folha para Identificadores (ID).
 * @param id O lexema do identificador.
 * @param linha A linha onde foi encontrado.
 * @return O nó Toperador alocado.
 */
Toperador* criaNoId(char* id, int linha) {
    Toperador* novoNo = criaNoOperador(N_ID, linha, NULL, NULL, NULL);

    // Armazena o lexema do ID na union
    if (id != NULL) {
        novoNo->valor.str = strdup(id);
    } else {
        novoNo->valor.str = NULL;
    }
    
    return novoNo;
}

/**
 * Cria um nó folha para Constantes Inteiras (INTCONST).
 * @param valor O valor numérico da constante.
 * @param linha A linha onde foi encontrado.
 * @return O nó Toperador alocado.
 */
Toperador* criaNoIntConst(int valor, int linha) {
    Toperador* novoNo = criaNoOperador(N_INTCONST, linha, NULL, NULL, NULL);

    // Armazena o valor numérico na union
    novoNo->valor.num = valor;
    
    return novoNo;
}

/**
 * Cria um nó folha para Strings (STRING) ou Constantes Caractere (CARCONST).
 * Reutilizamos a função para strings e caracteres, ambos armazenados como char*.
 * @param str O lexema da string ou constante caractere.
 * @param linha A linha onde foi encontrado.
 * @return O nó Toperador alocado.
 */
Toperador* criaNoString(char* str, int linha) {
    // Nota: O N_CARCONST e N_STRING são diferenciados pelo goianinha.y na chamada.
    // Aqui assumimos que essa função é usada para ambos, diferenciando o tipo de nó.
    // Para simplificar, usamos N_STRING como default e esperamos que o Bison chame a 
    // função certa ou ajuste o tipo. Se a constante for 'a', o tipo deve ser N_CARCONST.
    TespecieOperador tipo = (strlen(str) > 3 && str[0] == '"') ? N_STRING : N_CARCONST;
    
    Toperador* novoNo = criaNoOperador(tipo, linha, NULL, NULL, NULL);

    // Armazena a string/lexema na union
    if (str != NULL) {
        novoNo->valor.str = strdup(str);
    } else {
        novoNo->valor.str = NULL;
    }
    
    return novoNo;
}

/**
 * Mapeia o enum do tipo de nó para uma string descritiva, incluindo 
 * a linha de código ou o valor da folha (lexema/número).
 * * @param no O nó da ASA.
 * @param nomeOperador Buffer onde o nome formatado será salvo.
 */
void obtemEspecieNoEnumLin(Toperador* no, char* nomeOperador) {
    if (no == NULL) {
        strcpy(nomeOperador, "NULL");
        return;
    }

    switch (no->tipoOperador) {
        // Estrutura e Comandos
        case N_PROGRAMA: strcpy(nomeOperador, "PROGRAMA"); break;
        case N_BLOCO: sprintf(nomeOperador, "BLOCO - Lin: %d", no->linha); break;
        case N_LISTA_COMANDO: strcpy(nomeOperador, "LISTA_COMANDO"); break;
        case N_SE: sprintf(nomeOperador, "SE (IF) - Lin: %d", no->linha); break;
        case N_ENQUANTO: sprintf(nomeOperador, "ENQUANTO (WHILE) - Lin: %d", no->linha); break;
        case N_ATRIBUICAO: sprintf(nomeOperador, "ATRIBUICAO (=) - Lin: %d", no->linha); break;

        // I/O e Retorno
        case N_LEIA: sprintf(nomeOperador, "LEIA - Lin: %d", no->linha); break;
        case N_ESCREVA: sprintf(nomeOperador, "ESCREVA - Lin: %d", no->linha); break;
        case N_NOVALINHA: sprintf(nomeOperador, "NOVALINHA - Lin: %d", no->linha); break;
        case N_RETORNE: sprintf(nomeOperador, "RETORNE - Lin: %d", no->linha); break;

        // Declarações e Tipos
        case N_DECL_VAR: sprintf(nomeOperador, "DECL_VAR - Lin: %d", no->linha); break;
        case N_DECL_FUNC: sprintf(nomeOperador, "DECL_FUNC - Lin: %d", no->linha); break;
        case N_TIPO_INT: strcpy(nomeOperador, "TIPO: INT"); break;
        case N_TIPO_CAR: strcpy(nomeOperador, "TIPO: CAR"); break;

        // Operadores Aritméticos
        case N_MAIS: sprintf(nomeOperador, "OP BINARIO (+) - Lin: %d", no->linha); break;
        case N_MENOS: sprintf(nomeOperador, "OP BINARIO (-) - Lin: %d", no->linha); break;
        case N_MULT: sprintf(nomeOperador, "OP BINARIO (*) - Lin: %d", no->linha); break;
        case N_DIV: sprintf(nomeOperador, "OP BINARIO (/) - Lin: %d", no->linha); break;

        // Operadores Lógicos
        case N_E: sprintf(nomeOperador, "OP LOGICO (E) - Lin: %d", no->linha); break;
        case N_OU: sprintf(nomeOperador, "OP LOGICO (OU) - Lin: %d", no->linha); break;
        case N_NOT: sprintf(nomeOperador, "OP UNARIO (!) - Lin: %d", no->linha); break;

        // Operadores Relacionais
        case N_EQ: sprintf(nomeOperador, "OP RELACIONAL (==) - Lin: %d", no->linha); break;
        case N_NE: sprintf(nomeOperador, "OP RELACIONAL (!=) - Lin: %d", no->linha); break;
        case N_LE: sprintf(nomeOperador, "OP RELACIONAL (<=) - Lin: %d", no->linha); break;
        case N_GE: sprintf(nomeOperador, "OP RELACIONAL (>=) - Lin: %d", no->linha); break;
        case N_MENOR: sprintf(nomeOperador, "OP RELACIONAL (<) - Lin: %d", no->linha); break;
        case N_MAIOR: sprintf(nomeOperador, "OP RELACIONAL (>) - Lin: %d", no->linha); break;
        
        // Nós Folha (Terminais)
        case N_ID: sprintf(nomeOperador, "ID: %s - Lin: %d", no->valor.str, no->linha); break;
        case N_INTCONST: sprintf(nomeOperador, "INTCONST: %d - Lin: %d", no->valor.num, no->linha); break;
        // Assume que CARCONST e STRING usam valor.str
        case N_CARCONST: sprintf(nomeOperador, "CARCONST: %s - Lin: %d", no->valor.str, no->linha); break;
        case N_STRING: sprintf(nomeOperador, "STRING: %s - Lin: %d", no->valor.str, no->linha); break;

        default:
            sprintf(nomeOperador, "TIPO DESCONHECIDO (%d) - Lin: %d", no->tipoOperador, no->linha);
            break;
    }
}

/**
 * Percorre a Árvore Sintática Abstrata (ASA) recursivamente, imprimindo cada nó
 * com indentação para visualização da estrutura hierárquica.
 * * @param raiz O nó raiz (ou sub-raiz) a ser impresso.
 * @param nivel O nível de profundidade atual (usado para indentação).
 */
void imprimirAST(Toperador* raiz, int nivel) {
    if (raiz == NULL) {
        return;
    }

    // 1. Imprimir Indentação
    for (int i = 0; i < nivel; i++) {
        // Usa '| ' para indicar conexão vertical e '  ' para indentação.
        printf("|   "); 
    }

    // 2. Obter e Imprimir o Nome do Nó
    char nomeNo[256];
    obtemEspecieNoEnumLin(raiz, nomeNo);
    printf("|-- %s\n", nomeNo);

    // 3. Chamadas Recursivas para os Filhos
    // A ordem de chamada (filho1, filho2, filho3) é crucial para a ordem de impressão.
    imprimirAST(raiz->filho1, nivel + 1);
    imprimirAST(raiz->filho2, nivel + 1);
    imprimirAST(raiz->filho3, nivel + 1);
}