/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 03/12/2026
Objetivo    : Construir uma árvore binária de busca e imprimir seus percursos pré, em e pós-ordem.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *esq;
    struct No *dir;
} No;

No *criarNo(int valor) {
    No *novo = (No *)malloc(sizeof(No));
    if (!novo) return NULL;
    novo->valor = valor;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

No *inserir(No *raiz, int valor) {
    if (raiz == NULL) {
        return criarNo(valor);
    }
    if (valor < raiz->valor) {
        raiz->esq = inserir(raiz->esq, valor);
    } else if (valor > raiz->valor) {
        raiz->dir = inserir(raiz->dir, valor);
    }
    return raiz;
}

void preOrdem(No *raiz) {
    if (raiz == NULL) return;
    printf(" %d", raiz->valor);
    preOrdem(raiz->esq);
    preOrdem(raiz->dir);
}

void emOrdem(No *raiz) {
    if (raiz == NULL) return;
    emOrdem(raiz->esq);
    printf(" %d", raiz->valor);
    emOrdem(raiz->dir);
}

void posOrdem(No *raiz) {
    if (raiz == NULL) return;
    posOrdem(raiz->esq);
    posOrdem(raiz->dir);
    printf(" %d", raiz->valor);
}

void liberarArvore(No *raiz) {
    if (raiz == NULL) return;
    liberarArvore(raiz->esq);
    liberarArvore(raiz->dir);
    free(raiz);
}

int main() {
    int c;
    if (scanf("%d", &c) != 1) return 0;

    for (int caso = 1; caso <= c; caso++) {
        int n;
        scanf("%d", &n);

        No *raiz = NULL;
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            raiz = inserir(raiz, x);
        }

        printf("Case %d:\n", caso);
        printf("Pre.:");
        preOrdem(raiz);
        printf("\nIn..:");
        emOrdem(raiz);
        printf("\nPost:");
        posOrdem(raiz);
        printf("\n\n");

        liberarArvore(raiz);
    }

    return 0;
}
