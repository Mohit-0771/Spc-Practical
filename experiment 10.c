#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Please enter a value between 0 and 100.\n");
        return 1;
    }

    // Calculate grade using if-else and else-if ladder
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else if (marks >= 50) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);

    // Display grade remarks using switch-case
    switch (grade) {
        case 'A':
            printf("Remark: Outstanding performance!\n");
            break;
        case 'B':
            printf("Remark: Very good job!\n");
            break;
        case 'C':
            printf("Remark: Good effort, keep improving.\n");
            break;
        case 'D':
            printf("Remark: Satisfactory, needs more practice.\n");
            break;
        case 'E':
            printf("Remark: Pass, work harder next time.\n");
            break;
        case 'F':
            printf("Remark: Fail, please seek extra guidance.\n");
            break;
        default:
            printf("Remark: Unknown grade.\n");
            break;
    }

    return 0;
}
