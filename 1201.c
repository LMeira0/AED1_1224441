/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 03/12/2026
Objetivo    : Inserir, pesquisar, remover e imprimir elementos inteiros de uma ABP em pré, in e pós-ordem.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    int chave;
    struct No *esq;
    struct No *dir;
} No;

No *criarNo(int chave) {
    No *novo = (No *)malloc(sizeof(No));
    if (!novo) return NULL;
    novo->chave = chave;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

No *inserir(No *raiz, int chave) {
    if (raiz == NULL) return criarNo(chave);
    if (chave < raiz->chave) {
        raiz->esq = inserir(raiz->esq, chave);
    } else if (chave > raiz->chave) {
        raiz->dir = inserir(raiz->dir, chave);
    }
    return raiz;
}

int buscar(No *raiz, int chave) {
    if (raiz == NULL) return 0;
    if (chave == raiz->chave) return 1;
    if (chave < raiz->chave) return buscar(raiz->esq, chave);
    return buscar(raiz->dir, chave);
}

No *maiorEsquerda(No *raiz) {
    No *atual = raiz;
    while (atual != NULL && atual->dir != NULL) {
        atual = atual->dir;
    }
    return atual;
}

No *remover(No *raiz, int chave) {
    if (raiz == NULL) return NULL;

    if (chave < raiz->chave) {
        raiz->esq = remover(raiz->esq, chave);
    } else if (chave > raiz->chave) {
        raiz->dir = remover(raiz->dir, chave);
    } else {
        if (raiz->esq == NULL) {
            No *temp = raiz->dir;
            free(raiz);
            return temp;
        }
        if (raiz->dir == NULL) {
            No *temp = raiz->esq;
            free(raiz);
            return temp;
        }
        No *antecessor = maiorEsquerda(raiz->esq);
        raiz->chave = antecessor->chave;
        raiz->esq = remover(raiz->esq, antecessor->chave);
    }
    return raiz;
}

void infixa(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    infixa(raiz->esq, primeiro);
    if (!(*primeiro)) putchar(' ');
    printf("%d", raiz->chave);
    *primeiro = 0;
    infixa(raiz->dir, primeiro);
}

void prefixa(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    if (!(*primeiro)) putchar(' ');
    printf("%d", raiz->chave);
    *primeiro = 0;
    prefixa(raiz->esq, primeiro);
    prefixa(raiz->dir, primeiro);
}

void posfixa(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    posfixa(raiz->esq, primeiro);
    posfixa(raiz->dir, primeiro);
    if (!(*primeiro)) putchar(' ');
    printf("%d", raiz->chave);
    *primeiro = 0;
}

int main() {
    char comando[20];
    No *raiz = NULL;

    while (scanf("%19s", comando) == 1) {
        if (strcmp(comando, "I") == 0) {
            int val;
            scanf("%d", &val);
            raiz = inserir(raiz, val);
        } else if (strcmp(comando, "P") == 0) {
            int val;
            scanf("%d", &val);
            if (buscar(raiz, val)) {
                printf("%d existe\n", val);
            } else {
                printf("%d nao existe\n", val);
            }
        } else if (strcmp(comando, "R") == 0) {
            int val;
            scanf("%d", &val);
            raiz = remover(raiz, val);
        } else if (strcmp(comando, "INFIXA") == 0) {
            int primeiro = 1;
            infixa(raiz, &primeiro);
            putchar('\n');
        } else if (strcmp(comando, "PREFIXA") == 0) {
            int primeiro = 1;
            prefixa(raiz, &primeiro);
            putchar('\n');
        } else if (strcmp(comando, "POSFIXA") == 0) {
            int primeiro = 1;
            posfixa(raiz, &primeiro);
            putchar('\n');
        }
    }

    return 0;
}
