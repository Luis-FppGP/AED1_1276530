/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 06/12/2026
Objetivo    : limpar de uma sequencia de caracteres, dois que sao complementares, e mostrar quantos pares foram formados
Dificuldade : nenhuma, e praticamente o balanco de parentesis
Uso de IA   : nenhum
-------------------------------------------------------------------------- */
//A noite vai ter lua cheia
//Tudo pode acontecer

#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    char valor;
    struct no *prox;
} NO;

void push(char c, NO **topo) {
    NO *novo = malloc(sizeof(NO));
    novo->valor = c;
    novo->prox = *topo;
    *topo = novo;
}

int pop(NO **topo) {                    // devolve 0 se a pilha estava vazia
    if (*topo == NULL) return 0;
    NO *p = *topo;
    *topo = p->prox;
    free(p);
    return 1;
}

int main() {
    int n;
    char s[1100];

    fgets(s, sizeof s, stdin);
    sscanf(s, "%d", &n);

    for (int i = 0; i < n && fgets(s, sizeof s, stdin); i++) {
        NO *topo = NULL;
        int diamantes = 0;
        for (int j = 0; s[j] != '\0'; j++) {
            if (s[j] == '<') push('<', &topo);
            else if (s[j] == '>' && pop(&topo)) diamantes++;
        }
        printf("%d\n", diamantes);
        while (topo != NULL) pop(&topo);
    }
    return 0;
}
