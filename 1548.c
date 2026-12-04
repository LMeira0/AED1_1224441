/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1548
Data        : 04/12/2026
Objetivo    : Contar quantos alunos mantêm a posição original após ordenar as notas por ordem decrescente.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

#define MAX_ALUNOS 1005

int compararDesc(const void *a, const void *b) {
    int na = *(const int *)a;
    int nb = *(const int *)b;
    if (nb > na) return 1;
    if (nb < na) return -1;
    return 0;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    while (n--) {
        int m;
        scanf("%d", &m);

        int original[MAX_ALUNOS];
        int ordenado[MAX_ALUNOS];

        for (int i = 0; i < m; i++) {
            scanf("%d", &original[i]);
            ordenado[i] = original[i];
        }

        qsort(ordenado, (size_t)m, sizeof(int), compararDesc);

        int mantiveramPosicao = 0;
        for (int i = 0; i < m; i++) {
            if (original[i] == ordenado[i]) {
                mantiveramPosicao++;
            }
        }

        printf("%d\n", mantiveramPosicao);
    }

    return 0;
}
