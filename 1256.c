/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1256
Data        : 07/12/2026
Objetivo    : Montar uma lista com os indices do resto de uma divisao, para uma lista de valores a serem divididos
Dificuldade : nenhuma
Uso de IA   : nenhum
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int n, m, c, x;
    int tab[100][200], qtd[100];

    scanf("%d", &n);
    for (int caso = 0; caso < n; caso++) {
        scanf("%d %d", &m, &c);
        for (int i = 0; i < m; i++) qtd[i] = 0;  //vetor indice

        for (int i = 0; i < c; i++) {
            scanf("%d", &x);
            int h = x % m;
            tab[h][qtd[h]++] = x;  //valor lido vai para seu indice na hash
        }

        if (caso > 0) printf("\n");  
        for (int i = 0; i < m; i++) {  //impressao da tabela
            printf("%d -> ", i);
            for (int j = 0; j < qtd[i]; j++)
                printf("%d -> ", tab[i][j]);
            printf("\\\n");
        }
    }
    return 0;
}
