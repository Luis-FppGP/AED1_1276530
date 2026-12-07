/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 05/12/2026
Objetivo    : Fazer um sistema que responde a comandos para uma árvore binária
Dificuldade : Nenhuma, e quase a mesma coisa do 1200, foi so dar uma mexidinha.
Uso de IA   : Erros de digitacao e outras coisas pequenas que estavam dando wrong answer no beecrowd.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct no {
    int chave;
    struct no *esq, *dir;
} No;

No *insere(No *r, int x) {
    if (r == NULL) {
        No *novo = malloc(sizeof(No));
        novo->chave = x;
        novo->esq = novo->dir = NULL;
        return novo;
    }
    if (x < r->chave) r->esq = insere(r->esq, x);
    else if (x > r->chave) r->dir = insere(r->dir, x);
    return r;
}

int busca(No *r, int x) {
    while (r != NULL) {
        if (x == r->chave) return 1;
        r = (x < r->chave) ? r->esq : r->dir;
    }
    return 0;
}

No *removeNo(No *r, int x) {
    if (r == NULL) return NULL;                 // não existe: nada a fazer
    if (x < r->chave) r->esq = removeNo(r->esq, x);
    else if (x > r->chave) r->dir = removeNo(r->dir, x);
    else {
        if (r->esq == NULL) { No *t = r->dir; free(r); return t; }
        if (r->dir == NULL) { No *t = r->esq; free(r); return t; }
        No *m = r->esq;                          // maior da subárvore esquerda
        while (m->dir != NULL) m = m->dir;
        r->chave = m->chave;
        r->esq = removeNo(r->esq, m->chave);
    }
    return r;
}

void imprime(int v, int *primeiro) {
    if (!*primeiro) printf(" ");
    printf("%d", v);
    *primeiro = 0;
}

void prefixa(No *r, int *p) { if (!r) return; imprime(r->chave, p); prefixa(r->esq, p); prefixa(r->dir, p); }
void infixa(No *r, int *p)  { if (!r) return; infixa(r->esq, p); imprime(r->chave, p); infixa(r->dir, p); }
void posfixa(No *r, int *p) { if (!r) return; posfixa(r->esq, p); posfixa(r->dir, p); imprime(r->chave, p); }

void libera(No *r) {
    if (r == NULL) return;
    libera(r->esq);
    libera(r->dir);
    free(r);
}

int main() {
    No *raiz = NULL;
    char cmd[20];
    int x;

    while (scanf("%s", cmd) == 1) {
        if (strcmp(cmd, "I") == 0) {
            scanf("%d", &x);
            raiz = insere(raiz, x);
        } else if (strcmp(cmd, "P") == 0) {
            scanf("%d", &x);
            printf("%d %s\n", x, busca(raiz, x) ? "existe" : "nao existe");
        } else if (strcmp(cmd, "R") == 0) {
            scanf("%d", &x);
            raiz = removeNo(raiz, x);
        } else {
            int primeiro = 1;
            if (strcmp(cmd, "INFIXA") == 0) infixa(raiz, &primeiro);
            else if (strcmp(cmd, "PREFIXA") == 0) prefixa(raiz, &primeiro);
            else if (strcmp(cmd, "POSFIXA") == 0) posfixa(raiz, &primeiro);
            printf("\n");
        }
    }
    libera(raiz);
    return 0;
}
