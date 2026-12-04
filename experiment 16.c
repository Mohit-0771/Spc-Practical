#include <stdio.h>

int main() {
    int rows = 5;
    int i, j, space;

    // Pattern (a): Left-aligned triangle of '*'
    printf("Pattern (a):\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern (b): Swapped (right-aligned / mirrored) triangle of '*'
    printf("\nPattern (b):\n");
    for (i = 1; i <= rows; i++) {
        for (space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
