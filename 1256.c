/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1256
Data        : 04/12/2026
Objetivo    : Implementar uma tabela de dispersão (hash) com encadeamento exterior usando chave mod M.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int chave;
    struct No *prox;
} No;

void inserirFim(No **cabeca, int chave) {
    No *novo = (No *)malloc(sizeof(No));
    if (!novo) return;
    novo->chave = chave;
    novo->prox = NULL;

    if (*cabeca == NULL) {
        *cabeca = novo;
        return;
    }

    No *atual = *cabeca;
    while (atual->prox != NULL) {
        atual = atual->prox;
    }
    atual->prox = novo;
}

void liberarLista(No *cabeca) {
    while (cabeca != NULL) {
        No *prox = cabeca->prox;
        free(cabeca);
        cabeca = prox;
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int caso = 0; caso < n; caso++) {
        if (caso > 0) {
            putchar('\n');
        }

        int m, c;
        scanf("%d %d", &m, &c);

        No **tabela = (No **)calloc((size_t)m, sizeof(No *));
        for (int i = 0; i < c; i++) {
            int chave;
            scanf("%d", &chave);
            int indice = chave % m;
            inserirFim(&tabela[indice], chave);
        }

        for (int i = 0; i < m; i++) {
            printf("%d", i);
            No *atual = tabela[i];
            while (atual != NULL) {
                printf(" -> %d", atual->chave);
                atual = atual->prox;
            }
            printf(" -> \\\n");
            liberarLista(tabela[i]);
        }

        free(tabela);
    }

    return 0;
}
