/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1077
Data        : 06/12/2026
Objetivo    : Tornar uma expressão matemática infixa em posfixa
Dificuldade : --
Uso de IA   : correção de casos de erro de prioridade de operador no código
-------------------------------------------------------------------------- */
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct stack{
    char operator;
    struct stack *next;
}cell;

void push(cell**, char);
char pop(cell**);
char top(cell**);
int classify_priority(char);

int main(){
    char expression[301], new_expression[301], optor;
    int n, counter;
    scanf("%d", &n);
    getchar();
    for(int i = 0; i < n; i++){
        fgets(expression, sizeof(expression), stdin);
        expression[strcspn(expression, "\n")] = '\0';
        counter = 0;
        cell* expr_stack = NULL;
        for(int d = 0; d < strlen(expression); d++){
            switch (expression[d]){
            case '(':
                push(&expr_stack, expression[d]);
                break;
            case ')':
                while(expr_stack->operator != '('){ 
                    optor = pop(&expr_stack);
                    new_expression[counter] = optor;
                    counter++;
                }
                pop(&expr_stack);
                break;
            default:
                if(!classify_priority(expression[d])){
                    new_expression[counter] = expression[d];
                    counter++;
                }else{
                    while (expr_stack != NULL
                           && expr_stack->operator != '('
                           && classify_priority(expr_stack->operator) >= classify_priority(expression[d])){
                        optor = pop(&expr_stack);
                        new_expression[counter] = optor;
                        counter++;
                    }
                    push(&expr_stack, expression[d]);
                }
                break;
            }
        }
        while(expr_stack != NULL){
                optor = pop(&expr_stack);
                if(optor != '('){
                new_expression[counter] = optor;
                counter++;
                }
        }
        free(expr_stack);
        new_expression[counter] = '\0';
        printf("%s\n", new_expression);
    }
}

int classify_priority(char optr){
    switch (optr)
    {
    case '+':
        return 1;
    case '-':
        return 1;
    case '*':
        return 2;
    case '/':
        return 2;
    case '^':
        return 3;
    default:
        return 0;
    }
}

char top(cell** head){
    if (*head == NULL) return ' ';
    return (*head)->operator;
}

void push(cell** head, char optor){
    cell *new = (cell*) malloc(sizeof(cell));
    new->operator = optor;
    new->next = *head;
    *head = new;
}

char pop(cell** head){
    if (*head == NULL) return ' ';
    cell* trash = *head;
    char val = trash->operator;
    *head = trash->next;
    free(trash);
    return val;
}
