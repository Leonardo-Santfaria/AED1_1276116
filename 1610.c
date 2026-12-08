/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : 07/12/2026
Objetivo    : verifificar se existe loop entre os documentos
Dificuldade : Tive dificuldade em encontrar a lógica para a resolução do problema encontrando se ele é ciclico
Uso de IA   : auxílio para desenvolvimento do exercício
-------------------------------------------------------------------------- */
#include <stdio.h>

int head[10001];
int to[30001];
int next[30001];
int edge_cnt;
int state[10001];
int n, m;

void add_edge(int u, int v){
    to[edge_cnt] = v;
    next[edge_cnt] = head[u];
    head[u] = edge_cnt++;
}

int has_cycle(int u){
    state[u] = 1;

    for(int e = head[u]; e != -1; e = next[e]){
        int v = to[e];
        if(state[v] == 1){
            return 1;
        }
        if (state[v] == 0){
            if (has_cycle(v)){
                return 1;
            }
        }
    }

    state[u] = 2;
    return 0;
}

int main(){
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t){
        scanf("%d %d", &n, &m);

        edge_cnt = 0;
        for(int i = 1; i <= n; i++){
            head[i] = -1;
            state[i] = 0;
        }

        for(int i = 0; i < m; i++){
            int a, b;
            scanf("%d %d", &a, &b);
            add_edge(a, b);
        }

        int found = 0;
        for(int i = 1; i <= n; i++){
            if(state[i] == 0 && has_cycle(i)){
                found = 1;
                break;
            }
        }
        if(found){
            printf("SIM\n");
        }else{
            printf("NAO\n");
        }
        t--;
    }
}
