#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1, c2, sum;

    printf("Enter first complex number:\n");
    printf("Real part: ");
    scanf("%f", &c1.real);
    printf("Imaginary part: ");
    scanf("%f", &c1.imag);

    printf("\nEnter second complex number:\n");
    printf("Real part: ");
    scanf("%f", &c2.real);
    printf("Imaginary part: ");
    scanf("%f", &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("\nSum of complex numbers: ");
    if (sum.imag >= 0) {
        printf("%.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("%.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}

