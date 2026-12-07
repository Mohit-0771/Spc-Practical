#include <stdio.h>

/* Symbolic constants defined using #define */
#define PI 3.14159
#define GREETING "Welcome to C Preprocessor & Macros!"

// Function-like macro to calculate the area of a circle
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() {
    /*
     * Multi-line comment:
     * Comments explain logic to humans and are ignored by the compiler.
     */
    double radius = 5.0; // Single-line comment: radius value

    printf("%s\n", GREETING);
    printf("Value of PI: %.5f\n", PI);
    // printf("This line is commented out and will not run.\n");
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.4f\n", CIRCLE_AREA(radius));

    return 0;
}

