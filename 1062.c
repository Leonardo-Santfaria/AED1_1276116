/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
Data        : 07/10/2026
Objetivo    : Entrar com uma sequência de entrada de vagões e verificar se é possível reorganizar em ordem crescente
Dificuldade : --
Uso de IA   : Correção de erro sobre retirada de itens da pilha Otimização do código
-------------------------------------------------------------------------- */
#include<stdio.h>
#include<stdlib.h>

typedef struct stack{
    int value;
    struct stack *next;
}cell;

int top(cell*);
void push(cell**, int);
int pop(cell**);

int main()
{  
    int n, wagons_sequence[1001], current_wagon, counter;
    while(scanf("%d",&n) && n != 0){
        while(1){
            scanf("%d", &wagons_sequence[0]);
            if(!wagons_sequence[0]){
                printf("\n");
                break;
            }
            for(int i = 1; i<n; i++){ scanf("%d", &wagons_sequence[i]); }
            cell*station = NULL;
            current_wagon = 1;
            counter = 0;
            while(current_wagon <= n){
                push(&station, current_wagon);
                current_wagon++;
                while(station != NULL && top(station) == wagons_sequence[counter]){
                    pop(&station);
                    counter++;
                }
            }
            if(counter == n && station == NULL){
                printf("Yes\n");
            }else{
                printf("No\n");
            }
            while(station != NULL){ pop(&station); }
        }

    }
}
int top(cell *head){
    if (head == NULL) return -1;
    return head->value;
}

void push(cell**head, int val)
{
    cell *new = (cell*) malloc(sizeof(cell));
    new->value = val;
    new->next = *head;
    *head = new;
}

int pop(cell**head)
{
    if (*head == NULL) return -1;
    cell *trash = *head;
    int val = trash->value;
    *head = trash->next;
    free(trash);
    return val;
}