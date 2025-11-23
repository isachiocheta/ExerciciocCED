//transforme uma matriz 2D em um vetor 1D utilizando list * getList(int row, int col, int mat[row][col])
#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int *data;
    int size;
} list;

list * getList(int row, int col, int mat[row][col]) {
    list *lst = (list *)malloc(sizeof(list));
    lst->size = row * col;
    lst->data = (int *)malloc(lst->size * sizeof(int));
    int index = 0;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            lst->data[index++] = mat[i][j];
        }
    }
    return lst;
}

//gere uma lista encadeada simplies e retorne os pares
typedef struct Node {
    int data;
    struct Node *next;
} Node;
Node* filterEven(Node* head) {
    Node* evenHead = NULL;
    Node* evenTail = NULL;
    Node* current = head;

    while (current != NULL) {
        if (current->data % 2 == 0) {
            Node* newNode = (Node*)malloc(sizeof(Node));
            newNode->data = current->data;
            newNode->next = NULL;
            if (evenHead == NULL) {
                evenHead = newNode;
                evenTail = newNode;
            } else {
                evenTail->next = newNode;
                evenTail = newNode;
            }
        }
        current = current->next;
    }
    return evenHead;
}