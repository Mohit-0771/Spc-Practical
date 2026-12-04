#include <stdio.h>

int main() {
    char ch;
    int num, signFlag;

    // (i) Check whether an input alphabet is vowel or consonant using switch
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        switch (ch) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                printf("%c is a Vowel.\n", ch);
                break;
            default:
                printf("%c is a Consonant.\n", ch);
                break;
        }
    } else {
        printf("%c is not an alphabet.\n", ch);
    }

    // (ii) Check whether a number is positive, negative, or zero using switch
    printf("\nEnter an integer: ");
    scanf("%d", &num);

    signFlag = (num > 0) - (num < 0); // 1 for positive, -1 for negative, 0 for zero

    switch (signFlag) {
        case 1:
            printf("%d is a Positive number.\n", num);
            break;
        case -1:
            printf("%d is a Negative number.\n", num);
            break;
        case 0:
            printf("The number is Zero.\n");
            break;
        default:
            printf("Unexpected result.\n");
            break;
    }

    return 0;
}
