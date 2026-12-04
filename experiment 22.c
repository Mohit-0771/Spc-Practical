#include <stdio.h>

int main() {
    int n, i;
    int marks[100];
    int total = 0, highest, lowest;
    float average;

    // Part 1: Student marks using 1D array
    printf("--- Part 1: Student Marks Analysis (1D Array) ---\n");
    printf("Enter the number of students (1 to 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid number of students!\n\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];

        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) {
                highest = marks[i];
            }
            if (marks[i] < lowest) {
                lowest = marks[i];
            }
        }
    }

    average = (float)total / n;

    printf("\nTotal Marks  : %d\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Highest Marks: %d\n", highest);
    printf("Lowest Marks : %d\n\n", lowest);

    // Part 2: Matrix addition using 2D array
    int rows, cols, j;
    int matA[20][20], matB[20][20], sumMat[20][20];

    printf("--- Part 2: Matrix Addition (2D Array) ---\n");
    printf("Enter rows and columns of matrices (max 20): ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || rows > 20 || cols <= 0 || cols > 20) {
        printf("Invalid matrix dimensions!\n");
        return 1;
    }

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matA[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matB[i][j]);
        }
    }

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sumMat[i][j] = matA[i][j] + matB[i][j];
        }
    }

    printf("\nResultant Matrix (A + B):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", sumMat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
