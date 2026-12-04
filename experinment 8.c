#include <stdio.h>

int main() {
    int a = 25, b = 78, c = 42;
    int maxVal;

    // Nested ternary operator to find the maximum of three numbers
    maxVal = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n\n", a, b, c, maxVal);

    // Type casting between int, float, and char
    int num = 66;          // ASCII 66 corresponds to 'B'
    float decimal = 9.75f;
    char ch = 'A';         // ASCII 65 corresponds to 'A'

    // int -> float and char
    float intToFloat = (float)num;
    char intToChar = (char)num;

    // float -> int and char
    int floatToInt = (int)decimal;
    char floatToChar = (char)((int)decimal + 60); // 9 + 60 = 69 ('E')

    // char -> int and float
    int charToInt = (int)ch;
    float charToFloat = (float)ch;

    printf("--- Type Casting Results ---\n");
    printf("int (%d) -> float: %.2f, char: %c\n", num, intToFloat, intToChar);
    printf("float (%.2f) -> int: %d, char (after +60 to int): %c\n", decimal, floatToInt, floatToChar);
    printf("char (%c) -> int: %d, float: %.2f\n", ch, charToInt, charToFloat);

    return 0;
}
