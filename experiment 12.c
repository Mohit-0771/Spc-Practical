#include <stdio.h>
#include <math.h>

int main() {
    int num, original, temp, digits = 0;
    double sum = 0.0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("%d is not an Armstrong number (negative numbers are excluded).\n", num);
        return 0;
    }

    original = num;

    // Count total number of digits using a for loop
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    // Calculate sum of each digit raised to the power of 'digits'
    for (temp = num; temp != 0; temp /= 10) {
        int digit = temp % 10;
        sum += pow((double)digit, (double)digits);
    }

    if ((int)round(sum) == original) {
        printf("%d is an Armstrong number.\n", original);
    } else {
        printf("%d is not an Armstrong number.\n", original);
    }

    return 0;
}
