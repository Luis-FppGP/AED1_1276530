/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 27/11/2026
Objetivo    : montar uma arvore binaria em notacao posfixa, tendo suas notacoes infixa e prefixa
Dificuldade : Saber como implementar o algoritmo. Deu pra perceber que a prefixa mostrava a raiz, e a infixa, dividia a arvore, mas pensar como 
              usar essas informacoes nao foi facil.
Uso de IA   : O metodo que eu pensei era tentar remontar a arvore e depois passar ela pra pos-fixa usando o codigo do 1195, mas nao consegui montar ela direito.
              No final, pedi ajuda para o claude, que me passou a abordagem que que passava direto para a posfixa, entao implementei.
-------------------------------------------------------------------------- */

#include <stdio.h>

void posfixa(char *pre, char *in, int n) {
    if (n <= 0) return;

    char raiz = pre[0];
    int k = 0;
    while (in[k] != raiz) k++;                  //pegamos a posicao infixa pra ir construindo a esquerda

    posfixa(pre + 1, in, k);                    //lado esquerdo
    posfixa(pre + 1 + k, in + k + 1, n - k - 1); //lado direito
    putchar(raiz);                              //raiz
}

int main() {
    int c, n;
    char pre[60], in[60];

    scanf("%d", &c);
    for (int i = 0; i < c; i++) {
        scanf("%d %s %s", &n, pre, in);
        posfixa(pre, in, n);
        printf("\n");
    }
    return 0;
}
