    /* --------------------------------------------------------------------------
    Disciplina  : Algortimo e Estrutura de Dados 2026S1
    Nome        : Leonardo Rafael dos Santos Faria
    Linguagem   : C
    Problema    : https://judge.beecrowd.com/pt/problems/view/1069
    Data        : 08/12/2026
    Objetivo    : informar quantidade de diamantes possíveis de serem extraídos
    Dificuldade : --
    Uso de IA   : auxílio na construção da lógica e entender o exercício
    -------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct stack{
    char dado;
    struct stack *prox;
}cell;

void push(cell**, char);
int pop(cell**);
void free_stack(cell**);

int main(){
    int n;
    scanf("%d", &n);
    getchar();
    char line[1001];

    for(int i = 0; i < n; i++){
        fgets(line, sizeof(line), stdin);
        cell *head = NULL;
        int dynamites = 0;

        for(int j = 0; line[j] != '\0'; j++){
            if(line[j] == '<'){
                push(&head, '<');
            } else if(line[j] == '>'){
                if(pop(&head)){
                    dynamites++;
                }
            }
        }
        printf("%d\n", dynamites);
        free_stack(&head);
    }
}

void push(cell **head, char c){
    cell *new = (cell *)malloc(sizeof(cell));
    if (new == NULL) return;
    new->dado = c;
    new->prox = *head;
    *head = new;
}

int pop(cell **head){
    if (*head == NULL) return 0;
    cell *trash = *head;
    *head = (*head)->prox;
    free(trash);
    return 1;
}

void free_stack(cell **head){
    while (*head != NULL) {
        cell *temp = *head;
        *head = (*head)->prox;
        free(temp);
    }
}
