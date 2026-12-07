/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 06/12/2026
Objetivo    : Dizer quantas permutacoes 2 a 2 sao necessarias para ordenar um vetor
Dificuldade : Eu confundi o algoritmo de ordenacao necessario para isso, e interpretei mal o problema
Uso de IA   : Eu sabia que ja tinha visto um algotirmo similar, entao tive a ideia de ordenar por insercao, ,
              mas fazendo os lacos de forma que eu fosse passando 2 a 2, mas eu nao estava conseguindo implementar.
              No final pedi ajuda para a IA, e o claude me disse que era uma questão de implementacao direta do bubble sort.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        int l, v[50], trocas = 0;
        scanf("%d", &l);
        for (int i = 0; i < l; i++) scanf("%d", &v[i]); //vagoes fora de ordem

        for (int i = 0; i < l - 1; i++)
            for (int j = 0; j < l - 1 - i; j++)
                if (v[j] > v[j + 1]) {
                    int t = v[j]; v[j] = v[j + 1]; v[j + 1] = t; //se maior, trocamos com o anterior
                    trocas++;
                }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }
    return 0;
}
