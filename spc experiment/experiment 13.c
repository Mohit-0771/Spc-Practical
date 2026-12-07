#include <stdio.h>

int main() {
    int num, temp, digit, count = 0;
    long long reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = (num < 0) ? -num : num;

    if (temp == 0) {
        count = 1;
        reversed = 0;
    } else {
        while (temp > 0) {
            digit = temp % 10;
            reversed = reversed * 10 + digit;
            count++;
            temp /= 10;
        }
    }

    if (num < 0) {
        reversed = -reversed;
    }

    printf("Number of digits : %d\n", count);
    printf("Reversed number  : %lld\n", reversed);

    return 0;
}
