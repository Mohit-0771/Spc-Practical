#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    int i, j, k;
    int matA[10][10], matB[10][10], result[10][10];

    printf("Enter rows and columns for Matrix A (max 10): ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Matrix B (max 10): ");
    scanf("%d %d", &r2, &c2);

    if (r1 <= 0 || r1 > 10 || c1 <= 0 || c1 > 10 ||
        r2 <= 0 || r2 > 10 || c2 <= 0 || c2 > 10) {
        printf("Invalid matrix dimensions!\n");
        return 1;
    }

    if (c1 != r2) {
        printf("Matrix multiplication not possible! Columns of A (%d) must equal rows of B (%d).\n", c1, r2);
        return 1;
    }

    printf("\nEnter elements of Matrix A (%dx%d):\n", r1, c1);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", &matA[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B (%dx%d):\n", r2, c2);
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", &matB[i][j]);
        }
    }

    // Initialize result matrix to 0 and perform multiplication
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (k = 0; k < c1; k++) {
                result[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }

    printf("\nResultant Matrix (A x B):\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
