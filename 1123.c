/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 08/12/2026
Objetivo    : Achar menor rota do caminhão
Dificuldade : Tive dificuldade em entender como fazer a função dijkstra para solução do exercício
Uso de IA   : auxílio na construção do exercício
-------------------------------------------------------------------------- */
#include <stdio.h>

int grafo[255][255];
int dist[255];
int visitado[255];

int dijkstra(int n, int origem, int destino){
    for(int i = 0; i < n; i++){
        dist[i] = 1000000;
        visitado[i] = 0;
    }

    dist[origem] = 0;

    for(int i = 0; i < n; i++){
        int u = -1;
        int menor_dist = 1000000;

        for(int j = 0; j < n; j++){
            if(!visitado[j] && dist[j] < menor_dist){
                menor_dist = dist[j];
                u = j;
            }
        }

        if (u == -1 || u == destino) break;

        visitado[u] = 1;

        for(int v = 0; v < n; v++){
            if(!visitado[v] && grafo[u][v] != 1000000){
                if (dist[u] + grafo[u][v] < dist[v]) {
                    dist[v] = dist[u] + grafo[u][v];
                }
            }
        }
    }

    return dist[destino];
}

int main(){
    int n, m, c, k;

    while (scanf("%d %d %d %d", &n, &m, &c, &k) && (n || m || c || k)) {
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                grafo[i][j] = 1000000;
            }
        }

        for (int i = 0; i < m; i++){
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);

            if (u >= c && v >= c){
                grafo[u][v] = p;
                grafo[v][u] = p;
            }else if(u < c && v >= c){
                grafo[v][u] = p;
            }else if(v < c && u >= c){
                grafo[u][v] = p;
            }else{
                if(u + 1 == v){
                    grafo[u][v] = p;
                }else if (v + 1 == u){
                    grafo[v][u] = p;
                }
            }
        }

        printf("%d\n", dijkstra(n, k, c - 1));
    }
}
