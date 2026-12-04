#include <stdio.h>

int main() {
    char name[50];
    int age;
    float sub1, sub2, sub3, total, percentage;

    printf("Enter Name: ");
    scanf("%49s", name);

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &sub1, &sub2, &sub3);

    total = sub1 + sub2 + sub3;
    percentage = (total / 300.0f) * 100.0f;

    printf("\n--- Student Details ---\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d\n", age);
    printf("Subject 1  : %.2f\n", sub1);
    printf("Subject 2  : %.2f\n", sub2);
    printf("Subject 3  : %.2f\n", sub3);
    printf("Total Marks: %.2f / 300.00\n", total);
    printf("Percentage : %.2f%%\n", percentage);

    return 0;
}

