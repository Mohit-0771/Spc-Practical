#include <stdio.h>

int main() {
    int i, n;

    // (a) Printing first 10 Fibonacci numbers
    int t1 = 0, t2 = 1, next;
    printf("--- (a) First 10 Fibonacci Numbers ---\n");
    for (i = 1; i <= 10; i++) {
        printf("%d", t1);
        if (i < 10) {
            printf(", ");
        }
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    int evenSum = 0;
    printf("--- (b) Sum of Even Numbers till N ---\n");
    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            evenSum += i;
        }
    }
    printf("Sum of even numbers from 1 to %d = %d\n\n", n, evenSum);

    // (c) Use of break, continue, and goto in a loop
    printf("--- (c) break, continue, and goto in a Loop ---\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue; // skip printing 3
        }
        if (i == 8) {
            break;    // stop loop when i reaches 8
        }
        if (i == 6) {
            goto jump_label; // jump to label when i is 6
        }
        printf("i = %d\n", i);
    }

jump_label:
    printf("Jumped out via goto when i reached 6 (loop control demo complete).\n");

    return 0;
}
