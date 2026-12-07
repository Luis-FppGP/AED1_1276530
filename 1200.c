/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 04/12/2026
Objetivo    : Fazer um sistema que responde a comandos para uma árvore binária
Dificuldade : Eu nao sabia o que era EOF, e no exemplo parecia que a arvore tinha um criterio de preencher primeiro pela direita.
Uso de IA   : Mais na parte do EOF mesmo, boa parte do codigo eu so reaproveitei do 1194 entao nao foi muito complexo.
              A IA também apontou a necessidade de fazer um comparativo entre as letras, que possuem valores no ASCII. O codigo rodou corretamente
              no beecrowd com isso, entao deixei essa relacao.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct no {
    char chave;
    struct no *esq, *dir;
} No;

No *insere(No *r, char c) {
    if (r == NULL) {
        No *novo = malloc(sizeof(No));
        novo->chave = c;
        novo->esq = novo->dir = NULL;
        return novo;
    }
    if (c < r->chave) r->esq = insere(r->esq, c);
    else r->dir = insere(r->dir, c);
    return r;
}

int busca(No *r, char c) {
    while (r != NULL) {
        if (c == r->chave) return 1;
        r = (c < r->chave) ? r->esq : r->dir;
    }
    return 0;
}

int primeiro;                       // controla o espaço entre elementos

void imprime(char c) {
    if (!primeiro) printf(" ");
    printf("%c", c);
    primeiro = 0;
}

void prefixa(No *r) {
    if (r == NULL) return;
    imprime(r->chave);
    prefixa(r->esq);
    prefixa(r->dir);
}

void infixa(No *r) {
    if (r == NULL) return;
    infixa(r->esq);
    imprime(r->chave);
    infixa(r->dir);
}

void posfixa(No *r) {
    if (r == NULL) return;
    posfixa(r->esq);
    posfixa(r->dir);
    imprime(r->chave);
}

void libera(No *r) {
    if (r == NULL) return;
    libera(r->esq);
    libera(r->dir);
    free(r);
}

int main() {
    No *raiz = NULL;
    char cmd[20], c;

    while (scanf("%s", cmd) == 1) {          // para no EOF
        if (strcmp(cmd, "I") == 0) {
            scanf(" %c", &c);
            raiz = insere(raiz, c);
        } else if (strcmp(cmd, "P") == 0) {
            scanf(" %c", &c);
            printf("%c %s\n", c, busca(raiz, c) ? "existe" : "nao existe");
        } else {
            primeiro = 1;
            if (strcmp(cmd, "INFIXA") == 0) infixa(raiz);
            else if (strcmp(cmd, "PREFIXA") == 0) prefixa(raiz);
            else if (strcmp(cmd, "POSFIXA") == 0) posfixa(raiz);
            printf("\n");
        }
    }

    libera(raiz);
    return 0;
}
