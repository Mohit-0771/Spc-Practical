#include <stdio.h>

int main() {
    int n, i;
    unsigned long long first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer greater than 0.\n");
        return 1;
    }

    printf("Fibonacci Series (%d terms): ", n);

    for (i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%llu", first);
        } else if (i == 2) {
            printf(", %llu", second);
        } else {
            next = first + second;
            printf(", %llu", next);
            first = second;
            second = next;
        }
    }

    printf("\n");
    return 0;
}
