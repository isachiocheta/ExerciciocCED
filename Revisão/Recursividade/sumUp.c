//sumUp(10)
//soma todos os sumeros ate 10
//recursivo
#include <stdio.h>
int sumUp(int n) {
    if (n == 0)
        return 0;
    else
        return n + sumUp(n - 1);
}

//quantos antecessores tem antes de 5
int countPredecessors(int n, int target) {
    if (n <= 0)
        return 0;
    if (n - 1 == target)
        return 1 + countPredecessors(n - 1, target);
    else
        return countPredecessors(n - 1, target);
}