/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 03/12/2026
Objetivo    : Construir uma árvore binária de busca e realizar o percurso em largura (por nível) usando fila.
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
    if (raiz == NULL) return criarNo(valor);
    if (valor < raiz->valor) {
        raiz->esq = inserir(raiz->esq, valor);
    } else if (valor > raiz->valor) {
        raiz->dir = inserir(raiz->dir, valor);
    }
    return raiz;
}

void percursoPorNivel(No *raiz, int totalNos) {
    if (raiz == NULL || totalNos <= 0) return;

    No **fila = (No **)malloc((size_t)totalNos * sizeof(No *));
    int ini = 0, fim = 0;
    fila[fim++] = raiz;

    int primeiro = 1;
    while (ini < fim) {
        No *atual = fila[ini++];
        if (!primeiro) putchar(' ');
        printf("%d", atual->valor);
        primeiro = 0;

        if (atual->esq != NULL) fila[fim++] = atual->esq;
        if (atual->dir != NULL) fila[fim++] = atual->dir;
    }
    putchar('\n');
    free(fila);
}

void liberarArvore(No *raiz) {
    if (raiz == NULL) return;
    liberarArvore(raiz->esq);
    liberarArvore(raiz->dir);
    free(raiz);
}

int main() {
    int nc;
    if (scanf("%d", &nc) != 1) return 0;

    for (int caso = 1; caso <= nc; caso++) {
        int n;
        scanf("%d", &n);

        No *raiz = NULL;
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            raiz = inserir(raiz, x);
        }

        printf("Case %d:\n", caso);
        percursoPorNivel(raiz, n);
        putchar('\n');

        liberarArvore(raiz);
    }

    return 0;
}
