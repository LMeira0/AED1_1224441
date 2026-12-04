/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 03/12/2026
Objetivo    : Substituir valores nulos ou negativos por 1 usando apenas ponteiros, sem colchetes.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

#define TAM 10

int main() {
    int *x = (int *)malloc((size_t)TAM * sizeof(int));
    if (!x) return 0;

    int *p = x;
    int *fim = x + TAM;

    while (p < fim) {
        if (scanf("%d", p) != 1) {
            free(x);
            return 0;
        }
        if (*p <= 0) {
            *p = 1;
        }
        p++;
    }

    p = x;
    int idx = 0;
    while (p < fim) {
        printf("X[%d] = %d\n", idx, *p);
        p++;
        idx++;
    }

    free(x);
    return 0;
}
