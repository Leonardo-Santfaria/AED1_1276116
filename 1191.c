/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 08/12/2026
Objetivo    : tranformar prefixo e infixo na sequencia posfixa
Dificuldade : --
Uso de IA   : auxílio para desenvolvimento do exercício
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

void print_posfixed(char*, char*, int);

int main(void) {
    char prefixed[30], infixed[30];

    while(scanf("%29s %29s", prefixed, infixed) == 2){
        int n = (int)strlen(infixed);
        print_posfixed(prefixed, infixed, n);
        printf("\n");
    }
}

void print_posfixed(char *prefixed, char *infixed, int n) {
    if (n <= 0) return;
    char raiz = prefixed[0];
    int pos = 0;
    while (pos < n && infixed[pos] != raiz) {
        pos++;
    }
    print_posfixed(prefixed + 1, infixed, pos);
    print_posfixed(prefixed + 1 + pos, infixed + pos + 1, n - pos - 1);
    putchar(raiz);
}
