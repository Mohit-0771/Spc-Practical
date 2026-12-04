#include <stdio.h>
#include <math.h>

int main() {
    double u = 10.0, a = 2.5, t = 4.0;
    double b = 16.0, c = 3.0, p = 12.0;

    // (i) V = u + a * t
    double V = u + (a * t);

    // (ii) S = u * t + 0.5 * a * t^2
    double S = (u * t) + (0.5 * a * t * t);

    // (iii) T = 2 * a + sqrt(b) + 9 * c
    double T = (2.0 * a) + sqrt(b) + (9.0 * c);

    // (iv) H = sqrt(b^2 + p^2)
    double H = sqrt((b * b) + (p * p));

    printf("--- Equation Evaluation Results ---\n");
    printf("(i)   V = u + at              : %.2lf\n", V);
    printf("(ii)  S = ut + 0.5*a*t^2      : %.2lf\n", S);
    printf("(iii) T = 2a + sqrt(b) + 9c   : %.2lf\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)     : %.2lf\n", H);

    return 0;
}

