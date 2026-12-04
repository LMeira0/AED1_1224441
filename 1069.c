/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Freire Meira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 04/12/2026
Objetivo    : Contar quantos pares '<' e '>' podem ser formados em cada linha usando uma pilha.
Dificuldade : Em tudo.
Uso de IA   : Saber como que tinha que fazer.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

#define MAX_PILHA 1005

typedef struct {
    char itens[MAX_PILHA];
    int topo;
} Pilha;

void inicializar(Pilha *p) {
    p->topo = -1;
}

int estaVazia(const Pilha *p) {
    return p->topo == -1;
}

void push(Pilha *p, char c) {
    if (p->topo < MAX_PILHA - 1) {
        p->topo = p->topo + 1;
        p->itens[p->topo] = c;
    }
}

char pop(Pilha *p) {
    if (estaVazia(p)) {
        return '\0';
    }
    char c = p->itens[p->topo];
    p->topo = p->topo - 1;
    return c;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    char linha[MAX_PILHA];
    for (int i = 0; i < n; i++) {
        scanf("%1004s", linha);

        Pilha pilha;
        inicializar(&pilha);
        int diamantes = 0;

        for (int j = 0; linha[j] != '\0'; j++) {
            if (linha[j] == '<') {
                push(&pilha, '<');
            } else if (linha[j] == '>') {
                if (!estaVazia(&pilha)) {
                    pop(&pilha);
                    diamantes++;
                }
            }
        }

        printf("%d\n", diamantes);
    }

    return 0;
}
