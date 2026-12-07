/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 06/12/2026
Objetivo    : ler um vetor alocado dinamicamente e substituir valores < 1 por 1
Dificuldade : nenhuma
Uso de IA   : nenhum
-------------------------------------------------------------------------- */
//o código não requer comentarios

#include <stdio.h>
#include <stdlib.h>

int main(){

    int *X;

    X = malloc(10 * sizeof(int));
    for(int i = 0; i < 10; i++){
        scanf("%d", &X[i]);
        if(X[i] < 1) X[i] = 1;
        printf("X[%d] = %d\n", i, X[i]);
    }

}
