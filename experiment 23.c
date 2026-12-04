#include <stdio.h>

int main() {
    int n, i, j, k;
    int arr[100];
    int foundAny = 0;

    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter %d integer elements:\n", n);
    i = 0;
    while (i < n) {
        scanf("%d", &arr[i]);
        i++;
    }

    printf("\nDuplicate elements in the array:\n");
    i = 0;
    while (i < n) {
        // Check if arr[i] has already appeared before index i
        int alreadySeen = 0;
        k = 0;
        while (k < i) {
            if (arr[k] == arr[i]) {
                alreadySeen = 1;
                break;
            }
            k++;
        }

        if (!alreadySeen) {
            int count = 1;
            j = i + 1;
            while (j < n) {
                if (arr[i] == arr[j]) {
                    count++;
                }
                j++;
            }

            if (count > 1) {
                printf("%d (appears %d times)\n", arr[i], count);
                foundAny = 1;
            }
        }
        i++;
    }

    if (!foundAny) {
        printf("No duplicate elements found.\n");
    }

    return 0;
}

