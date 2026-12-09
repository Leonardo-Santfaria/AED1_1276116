    /* --------------------------------------------------------------------------
    Disciplina  : Algortimo e Estrutura de Dados 2026S1
    Nome        : Leonardo Rafael dos Santos Faria
    Linguagem   : C
    Problema    : https://judge.beecrowd.com/pt/problems/view/1172
    Data        : 08/12/2026
    Objetivo    : ler um vetor sem usar [] e substituir valores negativos por 1
    Dificuldade : --
    Uso de IA   : --
    -------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *x = malloc(10 * sizeof(*x));
    if (x == NULL) {
        return 1;
    }
    int *aux = x;

    for (int i = 0; i < 10; i++) {
        scanf("%d", aux);
        aux++;
    }
    aux = x;
    for (int i = 0; i < 10; i++) {
        if (*aux <= 0) {
            *aux = 1;
        }
        aux++;
    }
    for (int i = 0; i < 10; i++) {
        printf("X[%d] = %d\n", i, *(x + i));
    }

    free(x);
}
