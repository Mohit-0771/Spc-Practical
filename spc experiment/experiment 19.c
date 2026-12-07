#include <stdio.h>

// Function prototype to check whether a number is prime
int isPrime(int num);

int main() {
    int start, end, i, count = 0;

    printf("Enter the starting interval: ");
    scanf("%d", &start);
    printf("Enter the ending interval: ");
    scanf("%d", &end);

    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("\nPrime numbers between %d and %d are:\n", start, end);
    for (i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }

    if (count == 0) {
        printf("No prime numbers found in this interval.");
    }
    printf("\n");

    return 0;
}

// Function definition: returns 1 if num is prime, 0 otherwise
int isPrime(int num) {
    int j;
    if (num <= 1) {
        return 0;
    }
    for (j = 2; j * j <= num; j++) {
        if (num % j == 0) {
            return 0;
        }
    }
    return 1;
}
