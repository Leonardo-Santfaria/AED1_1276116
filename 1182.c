/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1182
Data        : 07/12/2026
Objetivo    : fazer entrada de grafo sair com relações entre elementos quantas ligações
Dificuldade : Tive dificuldade em entender como aplicar um grafo e epxlora-lo para verificar suas relações
Uso de IA   : auxílio na construção da lógica
-------------------------------------------------------------------------- */
#include <stdio.h>

int relations[26][26];
int seen[26];
int componente[26];
int v;

void dfs(int u);

int main(){
    int n, e;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++){
        scanf("%d %d", &v, &e);
        
        for(int i = 0; i < 26; i++){
            seen[i] = 0;
            for(int j = 0; j < 26; j++){
                relations[i][j] = 0;
            }
        }

        for (int i = 0; i < e; i++){
            char u_char, v_char;
            scanf(" %c %c", &u_char, &v_char);

            int u = u_char - 'a';
            int v = v_char - 'a';

            relations[u][v] = 1;
            relations[v][u] = 1;
        }

        printf("Case #%d:\n", i);

        int qtd_componentes = 0;
        for(int i = 0; i < v; i++){
            if (!seen[i]) {
                qtd_componentes++;
                for (int j = 0; j < 26; j++){
                    componente[j] = 0;
                }
                dfs(i);
                for(int j = 0; j < v; j++){
                    if (componente[j]) {
                        printf("%c,", j + 'a');
                    }
                }
                printf("\n");
            }
        }

        printf("%d connected components\n\n", qtd_componentes);
    }
}

void dfs(int u){
    seen[u] = 1;
    componente[u] = 1;

    for(int i = 0; i < v; i++){
        if (relations[u][i] == 1 && !seen[i]){
            dfs(i);
        }
    }
}
