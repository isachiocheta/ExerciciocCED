//transforme um vetor 1D em uma matriz 2D utilizando list * getList(int row, int col, int mat[row][col])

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