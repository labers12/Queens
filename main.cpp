#include <stdio.h>
#include <stdlib.h>
#include "methods.h"

int main() {
    int n = 5;
    int solutions = 0;

    int* col_free = (int*) calloc(n, sizeof(int));
    int* queens = (int*) calloc(n, sizeof(int));
    int* diag1 = (int*) calloc(n * 2, sizeof(int));
    int* diag2 = (int*) calloc(n * 2, sizeof(int));

    printf("Решения:\n");

    Queen(n, 0, col_free, queens, diag1, diag2, &solutions);

    printf("Количество решений: %d\n", solutions);

    free(col_free);
    free(queens);
    free(diag1);
    free(diag2);

    return 0;
}