/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 03/12/2026
Objetivo    : Montar um vetor de uma arvore binaria, lida em niveis da esquerda para a direita(ordem crescente)
Dificuldade : Eu fiquei muito limitado em como navegar pela arvore fazendo uma abordagem em níveis, sendo que a solucao era
              colocar e tirar da fila olhando para os filhos.
Uso de IA   : Interpretar o problema, para me dar uma dica de como usar a fila, e erros de digitacao
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int chave;
    struct no *esq, *dir;
} No;

No *insere(No *r, int chave) {
    if (r == NULL) {
        No *novo = malloc(sizeof(No));
        novo->chave = chave;
        novo->esq = novo->dir = NULL;
        return novo;
    }
    if (chave < r->chave) r->esq = insere(r->esq, chave);
    else r->dir = insere(r->dir, chave);
    return r;
}

void libera(No *r) {
    if (r == NULL) return;
    libera(r->esq);
    libera(r->dir);
    free(r);
}

void porNivel(No *raiz) {
    No *fila[500];
    int ini = 0, fim = 0;            // fila: sai por ini, entra por fim
    int primeiro = 1;

    if (raiz != NULL) fila[fim++] = raiz;

    while (ini < fim) {
        No *atual = fila[ini++];     // tira da frente
        if (!primeiro) printf(" ");
        printf("%d", atual->chave);
        primeiro = 0;

        if (atual->esq != NULL) fila[fim++] = atual->esq;   // entra atrás
        if (atual->dir != NULL) fila[fim++] = atual->dir;
    }
}

int main() {
    int c, n, x;
    scanf("%d", &c);

    for (int i = 1; i <= c; i++) {
        scanf("%d", &n);
        No *raiz = NULL;
        for (int j = 0; j < n; j++) {
            scanf("%d", &x);
            raiz = insere(raiz, x);
        }

        printf("Case %d:\n", i);
        porNivel(raiz);
        printf("\n\n");              // fim da linha + linha em branco

        libera(raiz);
    }
    return 0;
}
