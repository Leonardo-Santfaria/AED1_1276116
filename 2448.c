/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/2448
Data        : 14/10/2026
Objetivo    : calcular o tempo em que o carteiro faz as entregas dele para as casas de acordo com a ordem enviada das encomendas
Dificuldade : --
Uso de IA   : --
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int binare_search(int, int, int[]);

int main(){
    int n_houses, n_deliveries, current_position, last_position = 0, total_time = 0;
    scanf("%d",&n_houses);
    scanf("%d",&n_deliveries);
    int houses_sequence[n_houses], deliveries_sequence[n_deliveries];
    for(int i = 0; i < n_houses; i++){ scanf("%d",&houses_sequence[i]);}
    for(int i = 0; i< n_deliveries; i++){ scanf("%d", &deliveries_sequence[i]);}

    for(int i = 0; i < n_deliveries; i++){
        current_position = binare_search(deliveries_sequence[i], n_houses, houses_sequence);
        printf("current: %d last: %d\n", current_position, last_position);
        if(current_position > last_position){
            total_time += current_position - last_position;
        }else if(current_position < last_position){
            total_time += last_position - current_position;
        }
        last_position = current_position;
    }

    printf("%d\n", total_time);
}

int binare_search(int value, int range, int v[]){
    int e=-1, d=range, m;
    while(e < d-1){
        m = (e + d)/2;
        if(v[m] < value){ 
            e = m;
        }else{ 
            d = m;
        }
    }
    return d;
}
