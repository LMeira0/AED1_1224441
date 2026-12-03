/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 03/12/2026
Objetivo    : Recuperar e imprimir o percurso posfixo de uma árvore a partir dos percursos prefixo e infixo.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

void posfixaDePreIn(const char *pre, const char *in, int tam, int *posPre) {
    if (tam <= 0) return;

    char raiz = pre[*posPre];
    (*posPre)++;

    int i = 0;
    while (i < tam && in[i] != raiz) {
        i++;
    }

    posfixaDePreIn(pre, in, i, posPre);
    posfixaDePreIn(pre, in + i + 1, tam - i - 1, posPre);
    putchar(raiz);
}

int main() {
    char pre[32], in[32];

    while (scanf("%31s %31s", pre, in) == 2) {
        int posPre = 0;
        posfixaDePreIn(pre, in, (int)strlen(in), &posPre);
        putchar('\n');
    }

    return 0;
}
