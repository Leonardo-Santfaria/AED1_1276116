/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 07/12/2026
Objetivo    : fazer um bfs em uma árvore binária
Dificuldade : dificuldade na criação do bfs e entender como ele funciona
Uso de IA   : auxílio na criação do bfs
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct cell{
    int value;
    struct cell*esq;
    struct cell*dir;
}node;

node* insert(node*, int);
void printf_bfs(node*);
void free_tree(node*);

int main(){
    int c, n, val;
    scanf("%d", &c) != 1;
    for (int i = 1; i <= c; i++) {
        scanf("%d", &n);
        node *root = NULL;
        for (int d = 0; d < n; d++) {
            scanf("%d", &val);
            root = insert(root, val);
        }

        printf("Case %d:\n", i);
        print_bfs(root);
        printf("\n");

        free_tree(root);
    }
}

node *insert(node *root, int value){
    if (root == NULL){
        node* new = (node*)malloc(sizeof(node));
        new->value = value;
        new->esq = NULL;
        new->dir = NULL;
        return new;
    }
    if (value < root->value){
        root->esq = insert(root->esq, value);
    } else if (value > root->value) {
        root->dir = insert(root->dir, value);
    }
    return root;
}

void print_bfs(node *root){
    if (root == NULL) return;

    node *queue[501];
    int start = 0, end = 0, seen = 1;
    queue[end++] = root;

    while (start < end){
        node *current = queue[start++];
        if (!seen) {
            printf(" ");
        }
        printf("%d", current->value);
        seen = 0;

        if (current->esq != NULL) {
            queue[end++] = current->esq;
        }
        if (current->dir != NULL) {
            queue[end++] = current->dir;
        }
    }
    printf("\n");
}

void free_tree(node *root){
    if (root == NULL) return;
    free_tree(root->esq);
    free_tree(root->dir);
    free(root);
}
