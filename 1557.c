/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 03/12/2026
Objetivo    : Gerar e imprimir matrizes quadradas de potências de 2 usando alocação dinâmica.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        unsigned long long **mat = (unsigned long long **)malloc((size_t)n * sizeof(unsigned long long *));
        for (int i = 0; i < n; i++) {
            mat[i] = (unsigned long long *)malloc((size_t)n * sizeof(unsigned long long));
        }

        unsigned long long linhaInicial = 1;
        for (int i = 0; i < n; i++) {
            unsigned long long atual = linhaInicial;
            for (int j = 0; j < n; j++) {
                mat[i][j] = atual;
                atual *= 2ULL;
            }
            linhaInicial *= 2ULL;
        }

        unsigned long long maior = mat[n - 1][n - 1];
        int largura = 0;
        while (maior > 0ULL) {
            largura++;
            maior /= 10ULL;
        }
        if (largura == 0) largura = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j > 0) putchar(' ');
                printf("%*llu", largura, mat[i][j]);
            }
            putchar('\n');
        }
        putchar('\n');

        for (int i = 0; i < n; i++) {
            free(mat[i]);
        }
        free(mat);
    }

    return 0;
}
