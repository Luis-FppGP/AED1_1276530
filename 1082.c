/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Luis Felippe Guimaraes Pinheiro
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 04/12/2026
Objetivo    : Dizer se um grafo e conexo ou desconexo e imprimir os subgrafos

Dificuldade : Fazer as comparacoes entre os valores dos algarismos de forma otimizada, adaptar o dfs ao problema             
Uso de IA   : Eu ia montar uma matriz inteira do alfabeto e uma serie de ifs e elses para cada letra, mas
              cada letra possui um equivalente numerico em C, entao o Claude me ensinou e permitiu economizar um tempo nisso.
              O memset foi outro comando util que ele me ensinou. Nao era necessario para o  problema, mas torna o codigo elegante e com menos lacos.
              Fora isso, era bem visivel que o problema era só montar a matriz de adjacencia e fazer um dfs. Originalmente eu pretendia retornar para
              cada ponto desconexo, pular linha e ir para o seguinte
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

int adj[26][26];
int comp[26];                       // número do componente de cada vértice (0 = não visitado)
int V;

void dfs(int u, int id) {
    comp[u] = id;
    for (int v = 0; v < V; v++)
        if (adj[u][v] && comp[v] == 0)
            dfs(v, id);             //marcamos mesmo id para conexos em comp
}

int main() {
    int n, e;
    scanf("%d", &n);

    for (int caso = 1; caso <= n; caso++) {
        scanf("%d %d", &V, &e);

        memset(adj, 0, sizeof adj);
        memset(comp, 0, sizeof comp);

        for (int i = 0; i < e; i++) {
            char alfa, beta;
            scanf(" %c %c", &alfa, &beta);        // o espaço antes de %c pula o '\n'
            adj[alfa - 'a'][beta - 'a'] = 1;      //alfa e beta são letras quaisquer, que retornam indice equivalente ao alfabeto,
            adj[beta - 'a'][alfa - 'a'] = 1;      //assim montamos o grafo de forma mais simples
        }

        int total = 0;
        for (int i = 0; i < V; i++)
            if (comp[i] == 0)
                dfs(i, ++total);            //total separa subgrafos

        printf("Case #%d:\n", caso);
        for (int id = 1; id <= total; id++) {
            for (int v = 0; v < V; v++)
                if (comp[v] == id)
                    printf("%c,", 'a' + v);
            printf("\n");
        }
        printf("%d connected components\n\n", total);
    }
    return 0;
}
