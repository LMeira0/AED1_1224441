/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 03/12/2026
Objetivo    : Encontrar o menor custo de rota até a cidade destino respeitando a rota de serviço usando Dijkstra.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <limits.h>

#define MAXN 300
#define INF 1000000000

int main() {
    int n, m, c, k;

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4) {
        if (n == 0 && m == 0 && c == 0 && k == 0) break;

        int grafo[MAXN][MAXN];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                grafo[i][j] = (i == j) ? 0 : INF;
            }
        }

        for (int i = 0; i < m; i++) {
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);

            // Se u pertence à rota [0..c-1], só pode ir para u+1
            if (u < c - 1) {
                if (v == u + 1 && p < grafo[u][v]) {
                    grafo[u][v] = p;
                }
            } else if (u == c - 1) {
                // Já está na última cidade da rota; não sai dela para fora
                if (v == c - 1 && p < grafo[u][v]) {
                    grafo[u][v] = p;
                }
            } else {
                // Fora da rota: pode ir para v normalmente
                if (p < grafo[u][v]) {
                    grafo[u][v] = p;
                }
            }

            if (v < c - 1) {
                if (u == v + 1 && p < grafo[v][u]) {
                    grafo[v][u] = p;
                }
            } else if (v == c - 1) {
                if (u == c - 1 && p < grafo[v][u]) {
                    grafo[v][u] = p;
                }
            } else {
                if (p < grafo[v][u]) {
                    grafo[v][u] = p;
                }
            }
        }

        int dist[MAXN], visitado[MAXN];
        for (int i = 0; i < n; i++) {
            dist[i] = INF;
            visitado[i] = 0;
        }
        dist[k] = 0;

        for (int passo = 0; passo < n; passo++) {
            int u = -1;
            int menor = INF;
            for (int i = 0; i < n; i++) {
                if (!visitado[i] && dist[i] < menor) {
                    menor = dist[i];
                    u = i;
                }
            }

            if (u == -1) break;
            visitado[u] = 1;

            for (int v = 0; v < n; v++) {
                if (!visitado[v] && grafo[u][v] < INF) {
                    if (dist[u] + grafo[u][v] < dist[v]) {
                        dist[v] = dist[u] + grafo[u][v];
                    }
                }
            }
        }

        printf("%d\n", dist[c - 1]);
    }

    return 0;
}
