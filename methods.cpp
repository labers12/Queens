#include <stdio.h>

void Queen(int n, int row, int* col_free, int* queens,
           int* diag1, int* diag2, int* solutions) {

    int col, k;

    for (col = 0; col < n; col++) {
        if (col_free[col] == 0 &&
            diag1[row - col + n] == 0 &&
            diag2[row + col] == 0) {

            col_free[col] = 1;
            diag1[row - col + n] = 1;
            diag2[row + col] = 1;
            queens[row] = col;

            if (row == n - 1) {
                (*solutions)++;

                for (k = 0; k < n; k++) {
                    printf("%d", queens[k]);
                }
                printf("\n");
            }
            else {
                Queen(n, row + 1, col_free, queens,
                      diag1, diag2, solutions);
            }

            col_free[col] = 0;
            diag1[row - col + n] = 0;
            diag2[row + col] = 0;
        }
    }
}