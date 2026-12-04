#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1, d2, sum;

    printf("Enter first distance:\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inch: ");
    scanf("%f", &d1.inch);

    printf("\nEnter second distance:\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inch: ");
    scanf("%f", &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert every 12 inches into 1 foot
    while (sum.inch >= 12.0f) {
        sum.inch -= 12.0f;
        sum.feet++;
    }

    printf("\nSum of distances = %d feet %.2f inches\n", sum.feet, sum.inch);

    return 0;
}
