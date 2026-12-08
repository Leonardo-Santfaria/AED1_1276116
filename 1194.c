/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 07/12/2026
Objetivo    : a partir de uma arvore binaria prefifixa e infixa fazer a posfixa
Dificuldade : entender a lógica entre infixa e prefixa para passar ela pra sua versão posfixa
Uso de IA   : correção de erro de entrada de dados em uma só linha e erros de lógica
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

void print_posfixed(char *prefixed, char *infixed, int n){
    if (n <= 0) return;
    char root = prefixed[0];
    int pos_root = 0;

    while (pos_root < n && infixed[pos_root] != root) {
        pos_root++;
    }
    int size_esq = pos_root;
    int size_dir = n - size_esq - 1;

    print_posfixed(prefixed + 1, infixed, size_esq);
    print_posfixed(prefixed + 1 + size_esq, infixed + pos_root + 1, size_dir);
    printf("%c", root);
}

int main(void){
    int c;
    scanf("%d", &c);
    while(c){
        int n;
        char prefixed[54], infixed[54];
        scanf("%d %53s %53s", &n, prefixed, infixed);
        print_posfixed(prefixed, infixed, n);
        printf("\n");
        c--;
    }
}
