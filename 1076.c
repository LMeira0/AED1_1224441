/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 03/12/2026
Objetivo    : Calcular o número mínimo de movimentos para desenhar um labirinto retornando à origem.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

#define MAXV 105

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int inicio, v, a;
        scanf("%d", &inicio);
        scanf("%d %d", &v, &a);

        int adj[MAXV][MAXV];
        memset(adj, 0, sizeof(adj));

        int arestasUnicas = 0;
        for (int i = 0; i < a; i++) {
            int u, w;
            scanf("%d %d", &u, &w);
            if (!adj[u][w] && !adj[w][u]) {
                adj[u][w] = 1;
                adj[w][u] = 1;
                arestasUnicas++;
            }
        }

        printf("%d\n", arestasUnicas * 2);
    }

    return 0;
}
