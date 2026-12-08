/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Leonardo Rafael dos Santos Faria
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 08/12/2026
Objetivo    : fazer eoperações de arvore binária: remove, imserir, buscar, ordenar em in, pos, pre fixa
Dificuldade : tive dificuldade para fazer afunção remove da árvore binária
Uso de IA   : correção de erros de tipagem char e auxílio no desenvolvimento da função remove _value
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct cell {
    int value;
    struct cell *esq;
    struct cell *dir;
} node;

int aux;

node* insert(node *root, int val) {
    if (root == NULL) {
        node *new_node = (node*) malloc(sizeof(node));
        new_node->value = val;
        new_node->esq = NULL;
        new_node->dir = NULL;
        return new_node;
    }
    if (val < root->value) {
        root->esq = insert(root->esq, val);
    } else if (val > root->value) {
        root->dir = insert(root->dir, val);
    }
    return root;
}

int search_val(node *root, int val) {
    if (root == NULL) return 0;
    if (root->value == val) return 1;
    if (val < root->value) return search_val(root->esq, val);
    return search_val(root->dir, val);
}

node* bigger_node(node *root) {
    while (root != NULL && root->dir != NULL) {
        root = root->dir;
    }
    return root;
}

node* remove_value(node *root, int value) {
    if (root == NULL) return NULL;
    if (value < root->value) {
        root->esq = remove_value(root->esq, value);
    } else if (value > root->value) {
        root->dir = remove_value(root->dir, value);
    } else {
        if (root->esq == NULL && root->dir == NULL) {
            free(root);
            return NULL;
        }
        if (root->esq == NULL) {
            node *temp = root->dir;
            free(root);
            return temp;
        }
        if (root->dir == NULL) {
            node *temp = root->esq;
            free(root);
            return temp;
        }
        node *last = bigger_node(root->esq);
        root->value = last->value;
        root->esq = remove_value(root->esq, last->value);
    }
    return root;
}

void imprimir_value(int value) {
    if (!aux) {
        printf(" ");
    }
    printf("%d", value);
    aux = 0;
}

void infixed(node *root) {
    if (root == NULL) return;
    infixed(root->esq);
    imprimir_value(root->value);
    infixed(root->dir);
}

void prefixed(node *root) {
    if (root == NULL) return;
    imprimir_value(root->value);
    prefixed(root->esq);
    prefixed(root->dir);
}

void posfixed(node *root) {
    if (root == NULL) return;
    posfixed(root->esq);
    posfixed(root->dir);
    imprimir_value(root->value);
}

void free_tree(node *root) {
    if (root == NULL) return;
    free_tree(root->esq);
    free_tree(root->dir);
    free(root);
}

int main() {
    node *root = NULL;
    char command[20];
    int val;

    while (scanf("%19s", command) == 1) {
        if (strcmp(command, "I") == 0) {
            if (scanf("%d", &val) == 1) {
                root = insert(root, val);
            }
        } else if (strcmp(command, "P") == 0) {
            if (scanf("%d", &val) == 1) {
                if (search_val(root, val)) {
                    printf("%d existe\n", val);
                } else {
                    printf("%d nao existe\n", val);
                }
            }
        } else if (strcmp(command, "R") == 0) {
            if (scanf("%d", &val) == 1) {
                root = remove_value(root, val);
            }
        } else if (strcmp(command, "INFIXA") == 0) {
            aux = 1;
            infixed(root);
            printf("\n");
        } else if (strcmp(command, "PREFIXA") == 0) {
            aux = 1;
            prefixed(root);
            printf("\n");
        } else if (strcmp(command, "POSFIXA") == 0) {
            aux = 1;
            posfixed(root);
            printf("\n");
        }
    }

    free_tree(root);
    return 0;
}
