/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 07/12/2026
Objetivo    : Entrar com árvore binário e apresentá-la na foram prefixa, infixa e posfixa
Dificuldade : Tive dificuldade de entender a lógica de como apresentar posfixa e infixa
Uso de IA   : Utilizei para correção de erros que ocorriam na função posfixa, infixa e prefixa
-------------------------------------------------------------------------- */

#include <stdio.h>

typedef struct cell{
    int val;
    struct cell *dir;
    struct cell *esq
} node;

int main(void) {
    int c, val, n, seen;
    if (scanf("%d", &c) != 1) return 0;
    for (int caso = 1; caso <= c; caso++){
        scanf("%d", &n);
        node *root = NULL;
        for (int i = 0; i < n; i++) {
            scanf("%d", &val);
            inserir_binare_tree(&root, val);
      }

      printf("Case %d:\n", caso);
      seen = 1;
      printf("Pre.: ");
      prefixed(root, &seen);
      printf("\n");
      seen = 1;
      printf("In..: ");
      infixed(root, &seen);
      printf("\n");
      seen = 1;
      printf("Post: ");
      posfixed(root, &seen);
      printf("\n\n");

      free_tree(root);
  }
}

void inserir_binare_tree(node **root, int value) {
    if (root == NULL) return;
    if (*root == NULL){
        node *new = malloc(sizeof(node));
        new->val = value;
        new->esq = NULL;
        new->dir = NULL;
        *root = new;
        return;
    }
    if (value < (*root)->val) 
    {
        inserir_binare_tree(&(*root)->esq, value);
    } else if (value > (*root)->val){
        inserir_binare_tree(&(*root)->dir, value);
    }
}

void free_tree(node *root){
    if (root == NULL) return;
    free_tree(root->esq);
    free_tree(root->dir);
    free(root);
}

void prefixed(node *root, int *seen){
    if (root == NULL) return;
    if (!(*seen)) printf(" ");
    printf("%d", root->val);
    *seen = 0;
    prefixed(root->esq, seen);
    prefixed(root->dir, seen);
}

void infixed(node *root, int *seen){
    if (root == NULL) return;
    infixed(root->esq, seen);
    if (!(*seen)) printf(" ");
    printf("%d", root->val);
    *seen = 0;
    infixed(root->dir, seen);
}

void posfixed(node *root, int *seen){
    if (root == NULL) return;
    posfixed(root->esq, seen);
    posfixed(root->dir, seen);
    if (!(*seen)) printf(" ");
    printf("%d", root->val);
    *seen = 0;
}
