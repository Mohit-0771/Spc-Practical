#include <stdio.h>

int main() {
    int a = 12, b = 5;
    int x = a, y = b;

    printf("--- Arithmetic Operators (a = %d, b = %d) ---\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 10 && b < 10) : %d\n", (a > 10 && b < 10));
    printf("(a > 20 || b < 10) : %d\n", (a > 20 || b < 10));
    printf("!(a == b)          : %d\n", !(a == b));

    printf("\n--- Assignment Operators ---\n");
    x += 3;
    printf("x += 3 -> %d\n", x);
    x -= 2;
    printf("x -= 2 -> %d\n", x);
    x *= 2;
    printf("x *= 2 -> %d\n", x);
    x /= 4;
    printf("x /= 4 -> %d\n", x);
    x %= 3;
    printf("x %%= 3 -> %d\n", x);

    printf("\n--- Increment / Decrement Operators ---\n");
    printf("y initially : %d\n", y);
    printf("++y (pre)   : %d\n", ++y);
    printf("y++ (post)  : %d (now y = %d)\n", y++, y);
    printf("--y (pre)   : %d\n", --y);
    printf("y-- (post)  : %d (now y = %d)\n", y--, y);

    printf("\n--- Bitwise Operators (a = %d, b = %d) ---\n", a, b);
    printf("a & b  : %d\n", a & b);
    printf("a | b  : %d\n", a | b);
    printf("a ^ b  : %d\n", a ^ b);
    printf("~a     : %d\n", ~a);
    printf("a << 1 : %d\n", a << 1);
    printf("a >> 1 : %d\n", a >> 1);

    return 0;
}
