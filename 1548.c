/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1548
Data        : 05/12/2026
Objetivo    : comparar o vetor original com o ordenado e dizer quantos termos dos dois precisaram trocar de lugar
Dificuldade : nenhuma
Uso de IA   : nenhum
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        int m, p[1000], o[1000];
        scanf("%d", &m);
        for (int i = 0; i < m; i++) {
            scanf("%d", &p[i]);
            o[i] = p[i];
        }

        for (int j = 1; j < m; j++) {            // ordenacao pelo de insercao
            int x = o[j], i;
            for (i = j - 1; i >= 0 && o[i] < x; i--)
                o[i + 1] = o[i];
            o[i + 1] = x;
        }

        int iguais = 0;
        for (int i = 0; i < m; i++)
            if (p[i] == o[i]) iguais++;  //compara a original com a alvo

        printf("%d\n", iguais);
    }
    return 0;
}
