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

tree *searchNode(tree *r, int v){
    tree *taux=r;
    while(taux!=NULL){
        if(v==taux->value) return taux;
        if(v>taux->value){
            taux=taux->left;
        } else {
            taux=taux->right;
        }
    }
    return taux;
}
void preOrder(tree *t)
{
    if (t==NULL) return;
    printf ("%d ", t->value);
    preOrder (t->left);
    preOrder (t->right);
}

void inOrder (tree *t)
{
    if (t==NULL) return;
    inOrder (t->left);
    printf ("%d ", t->value);
    inOrder (t->right);
}

void posOrder (tree *t)
{
    if (t==NULL) return;
    posOrder (t->left);
    posOrder (t->right);
    printf ("%d ", t->value);
}

int main(){
    tree *root=NULL;
    int qtnode;
    srand(time(NULL));
    printf("Numero de nós: ");
    scanf("%d",&qtnode);
    for (int i=1;i<=qtnode;i++){
        int v=rand()%1000+1;
        root = insertNode(root, v);
    }
    preOrder(root);
    inOrder(root);
   int key;
   printf("Valor a buscar: ");
   scanf("%d",&key);
   while(key>0){
       tree *node= searchNode (root,key);
   if (node!=NULL){
       printf ("Elemento %d encontrado\n", key);
   } else{
       printf("Elemento nao encontrado. Tente novamente: %d\n", key);
       scanf("%d",&key);
   }
   return 0;
}
}