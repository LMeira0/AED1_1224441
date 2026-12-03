/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 03/12/2026
Objetivo    : Inserir, pesquisar e listar elementos de uma árvore binária de pesquisa em pré, in e pós-ordem.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    char chave;
    struct No *esq;
    struct No *dir;
} No;

No *criarNo(char chave) {
    No *novo = (No *)malloc(sizeof(No));
    if (!novo) return NULL;
    novo->chave = chave;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

No *inserir(No *raiz, char chave) {
    if (raiz == NULL) return criarNo(chave);
    if (chave < raiz->chave) {
        raiz->esq = inserir(raiz->esq, chave);
    } else if (chave > raiz->chave) {
        raiz->dir = inserir(raiz->dir, chave);
    }
    return raiz;
}

int buscar(No *raiz, char chave) {
    if (raiz == NULL) return 0;
    if (chave == raiz->chave) return 1;
    if (chave < raiz->chave) return buscar(raiz->esq, chave);
    return buscar(raiz->dir, chave);
}

void infixa(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    infixa(raiz->esq, primeiro);
    if (!(*primeiro)) putchar(' ');
    putchar(raiz->chave);
    *primeiro = 0;
    infixa(raiz->dir, primeiro);
}

void prefixa(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    if (!(*primeiro)) putchar(' ');
    putchar(raiz->chave);
    *primeiro = 0;
    prefixa(raiz->esq, primeiro);
    prefixa(raiz->dir, primeiro);
}

void posfixa(No *raiz, int *primeiro) {
    if (raiz == NULL) return;
    posfixa(raiz->esq, primeiro);
    posfixa(raiz->dir, primeiro);
    if (!(*primeiro)) putchar(' ');
    putchar(raiz->chave);
    *primeiro = 0;
}

int main() {
    char comando[20];
    No *raiz = NULL;

    while (scanf("%19s", comando) == 1) {
        if (strcmp(comando, "I") == 0) {
            char ch;
            scanf(" %c", &ch);
            raiz = inserir(raiz, ch);
        } else if (strcmp(comando, "P") == 0) {
            char ch;
            scanf(" %c", &ch);
            if (buscar(raiz, ch)) {
                printf("%c existe\n", ch);
            } else {
                printf("%c nao existe\n", ch);
            }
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
