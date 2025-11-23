//construa uma arvore e percorra a arvore

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct Tree {
    int value;
    struct Tree *left;
    struct Tree *right;
} tree;

tree *insertNode(tree *root, int v){

 tree *t, *taux, *tauxant;
 char dir;
 t=(tree *)malloc(sizeof(tree));
 t->value=v;
 t->left=NULL;
 t->right=NULL;
    if (root==NULL) return t;
    taux=root;
    while(taux!=NULL){
        tauxant=taux;
        if (v > taux->value){
            taux=taux->left;
            dir='R';
        } else {
            taux=taux->right;
            dir='L';
        }
    }
    if(dir=='R'){
        tauxant->left=t;
    } else {
        tauxant->right=t;
    }
    return root;
}