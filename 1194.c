/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 03/12/2026
Objetivo    : Determinar o percurso posfixo de uma árvore binária a partir dos percursos prefixo e infixo.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

void imprimirPosfixa(const char *prefixa, const char *infixa, int n, int *idxPrefixa) {
    if (n <= 0) return;

    char raiz = prefixa[*idxPrefixa];
    (*idxPrefixa)++;

    int pos = 0;
    while (pos < n && infixa[pos] != raiz) {
        pos++;
    }

    imprimirPosfixa(prefixa, infixa, pos, idxPrefixa);
    imprimirPosfixa(prefixa, infixa + pos + 1, n - pos - 1, idxPrefixa);
    putchar(raiz);
}

int main() {
    int c;
    if (scanf("%d", &c) != 1) return 0;

    while (c--) {
        int n;
        char prefixa[64], infixa[64];
        scanf("%d %63s %63s", &n, prefixa, infixa);

        int idxPrefixa = 0;
        imprimirPosfixa(prefixa, infixa, n, &idxPrefixa);
        putchar('\n');
    }

    return 0;
}
