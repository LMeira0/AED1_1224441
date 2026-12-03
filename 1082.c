/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 03/12/2026
Objetivo    : Encontrar e imprimir os componentes conexos de um grafo não direcionado em ordem alfabética.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

#define MAXV 30

static int adj[MAXV][MAXV];
static int visitado[MAXV];
static int comp[MAXV];
static int qtdComp;

void dfs(int u, int v) {
    visitado[u] = 1;
    comp[qtdComp++] = u;

    for (int w = 0; w < v; w++) {
        if (adj[u][w] && !visitado[w]) {
            dfs(w, v);
        }
    }
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int caso = 1; caso <= n; caso++) {
        int v, e;
        scanf("%d %d", &v, &e);

        memset(adj, 0, sizeof(adj));
        memset(visitado, 0, sizeof(visitado));

        for (int i = 0; i < e; i++) {
            char a, b;
            scanf(" %c %c", &a, &b);
            int u = a - 'a';
            int w = b - 'a';
            adj[u][w] = 1;
            adj[w][u] = 1;
        }

        printf("Case #%d:\n", caso);
        int totalComponentes = 0;

        for (int i = 0; i < v; i++) {
            if (!visitado[i]) {
                qtdComp = 0;
                dfs(i, v);

                for (int x = 0; x < qtdComp - 1; x++) {
                    for (int y = x + 1; y < qtdComp; y++) {
                        if (comp[x] > comp[y]) {
                            int tmp = comp[x];
                            comp[x] = comp[y];
                            comp[y] = tmp;
                        }
                    }
                }

                for (int x = 0; x < qtdComp; x++) {
                    printf("%c,", (char)('a' + comp[x]));
                }
                putchar('\n');
                totalComponentes++;
            }
        }

        printf("%d connected components\n\n", totalComponentes);
    }

    return 0;
}
