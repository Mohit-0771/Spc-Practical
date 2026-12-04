#include <stdio.h>

// Function prototypes
unsigned long long factorial(int n);
int isPrime(int num);
void swap(int *a, int *b);

int main() {
    int n, num, x, y;

    // (a) Calculating factorial
    printf("(a) Enter a non-negative integer for factorial: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n\n");
    } else {
        printf("Factorial of %d = %llu\n\n", n, factorial(n));
    }

    // (b) Checking prime number
    printf("(b) Enter an integer to check if it is prime: ");
    scanf("%d", &num);
    if (isPrime(num)) {
        printf("%d is a prime number.\n\n", num);
    } else {
        printf("%d is not a prime number.\n\n", num);
    }

    // (c) Swapping two numbers
    printf("(c) Enter two integers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swapping: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swapping : x = %d, y = %d\n", x, y);

    return 0;
}

// (a) Function to calculate factorial of n
unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

// (b) Function to check prime number (returns 1 if prime, 0 otherwise)
int isPrime(int num) {
    int i;
    if (num <= 1) {
        return 0;
    }
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

// (c) Function to swap two integers using pointers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
