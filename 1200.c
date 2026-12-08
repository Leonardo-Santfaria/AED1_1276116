/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 07/12/2026
Objetivo    : fazer opções de inserir valor em arvora, ordenar em pre, pos, in fixa e buscar numero na árvore
Dificuldade : --
Uso de IA   : --
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct cell{
    char value;
    struct cell *esq;
    struct cell *dir;
}node;
int seen;

node* insert(node*, char);
int search_val(node*, char);
void prefixed(node*);
void infixed(node*);
void posfixed(node*);

int main(){
    node *root = NULL;
    char command[20];
    char val;

    while (scanf("%19s", command) == 1){
        if (strcmp(command, "I") == 0){
            scanf(" %c", &val);
            root = insert(root, val);
        }else if (strcmp(command, "INFIXA") == 0){
            seen = 1;
            infixed(root);
            printf("\n");
        }else if (strcmp(command, "PREFIXA") == 0){
            seen = 1;
            prefixed(root);
            printf("\n");
        }else if (strcmp(command, "POSFIXA") == 0){
            seen = 1;
            posfixed(root);
            printf("\n");
        }else if (strcmp(command, "P") == 0){
            scanf(" %c", &val);
            if (search_val(root, val)){
                printf("%c existe\n", val);
            }else{
                printf("%c nao existe\n", val);
            }
        }
    }
}

node* insert(node*root, char c){
    if(root == NULL){
        node *new = (node*) malloc(sizeof(node));
        new->value = c;
        new->esq = NULL;
        new->dir = NULL;
        return new;
    }
    if(c < root->value){
        root->esq = insert(root->esq, c);
    } else if(c > root->value){
        root->dir = insert(root->dir, c);
    }
    return root;
}

int search_val(node *root, char c){
    if (root == NULL) return 0;
    if (root->value == c) return 1;
    if (c < root->value) return search_val(root->esq, c);
    return search_val(root->dir, c);
}

void infixed(node *root){
    if (root == NULL) return;
    infixed(root->esq);
    if (!seen) printf(" ");
    printf("%c", root->value);
    seen = 0;
    infixed(root->dir);
}

void prefixed(node*root){
    if (root == NULL) return;
    if (!seen) printf(" ");
    printf("%c", root->value);
    seen = 0;
    prefixed(root->esq);
    prefixed(root->dir);
}

void posfixed(node*root){
    if (root == NULL) return;
    posfixed(root->esq);
    posfixed(root->dir);
    if (!seen) printf(" ");
    printf("%c", root->value);
    seen = 0;
}
