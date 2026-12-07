#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int len = (int)strlen(str);
    int i;
    for (i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main() {
    int choice;
    char str1[100], str2[100], copyStr[100], concatStr[200], revStr[100];

    do {
        printf("\n===== String Functions Menu =====\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Concatenate (strcat)\n");
        printf("3. String Copy (strcpy)\n");
        printf("4. String Compare (strcmp)\n");
        printf("5. String Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                strcpy(concatStr, str1);
                strcat(concatStr, str2);
                printf("Concatenated string: %s\n", concatStr);
                break;

            case 3:
                printf("Enter source string: ");
                scanf(" %99[^\n]", str1);
                strcpy(copyStr, str1);
                printf("Copied string: %s\n", copyStr);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                {
                    int cmp = strcmp(str1, str2);
                    if (cmp == 0) {
                        printf("Both strings are equal.\n");
                    } else if (cmp < 0) {
                        printf("\"%s\" is lexicographically smaller than \"%s\".\n", str1, str2);
                    } else {
                        printf("\"%s\" is lexicographically greater than \"%s\".\n", str1, str2);
                    }
                }
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", revStr);
                reverseString(revStr);
                printf("Reversed string: %s\n", revStr);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please select between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}
