/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 07/12/2026
Objetivo    : Ordenar um vetor, e encontrar o primeiro valor neste vetor ordenado a ser o procurado
Dificuldade : So e perceptivel pela saida dos exemplos que o vetor tem que estar ordenado, e que pegamos somente
              o primeiro indice do valor desejado
Uso de IA   : Entender melhor o enunciado do problema, e aprendi que eu posso so usar o comando qsort ao inves de ter
              que escrever tudo do zero
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return *(const int *)a - *(const int *)b;
}

int BuscaBinaria(int v[], int n, int x) {
    int inicio = -1, fim = n, meio;
    while (inicio < fim - 1) {
        meio = (inicio + fim) / 2;
        if (v[meio] < x) inicio = meio;
        else fim = meio;
    }
    return fim;                         // primeira posição com v[i] >= x
}

int main() {
    int n, q, caso = 0;

    while (scanf("%d %d", &n, &q) == 2 && (n != 0 || q != 0)) {
        int *v = malloc(n * sizeof(int));
        for (int i = 0; i < n; i++) scanf("%d", &v[i]);
        qsort(v, n, sizeof(int), cmp);

        printf("CASE# %d:\n", ++caso);
        for (int i = 0; i < q; i++) {
            int x;
            scanf("%d", &x);
            int pos = BuscaBinaria(v, n, x);
            if (pos < n && v[pos] == x) printf("%d found at %d\n", x, pos + 1);
            else printf("%d not found\n", x);
        }
        free(v);
    }
    return 0;
}
