/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 08/12/2026
Objetivo    : Resolver saida de labirinto
Dificuldade : --
Uso de IA   : auxílio para desenvolvimento do exercício
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T){
        int N, V, A;
        scanf("%d", &N);
        scanf("%d %d", &V, &A);
        int graph[50][50] = {0}; 
        int edges = 0;

        for(int i = 0; i < A; i++){
            int u, v;
            scanf("%d %d", &u, &v);
            if(graph[u][v] == 0){
                graph[u][v] = 1;
                graph[v][u] = 1;
                edges++;
            }
        }
        printf("%d\n", edges * 2);
      T--;
    }
}
