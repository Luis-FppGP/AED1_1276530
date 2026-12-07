/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 06/12/2026
Objetivo    : Montar uma matriz alocada dinâmicamente, em que os termos aumentam n^(i+j)
Dificuldade : nenhuma
Uso de IA   : nenhum
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    while (scanf("%d", &n) == 1 && n != 0) {
        int **m = malloc(n * sizeof(int *));          // vetor de linhas
        for (int i = 0; i < n; i++)
            m[i] = malloc(n * sizeof(int));           // cada linha

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                m[i][j] = 1 << (i + j);               // 2^(i+j)

        int T = snprintf(NULL, 0, "%d", m[n-1][n-1]); // dígitos do maior (canto inferior direito)

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j > 0) printf(" ");
                printf("%*d", T, m[i][j]);
            }
            printf("\n");
        }
        printf("\n");

        for (int i = 0; i < n; i++) free(m[i]);       // libera as linhas
        free(m);                                       // depois o vetor de linhas
    }
    return 0;
}
