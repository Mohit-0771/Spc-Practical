#include <stdio.h>

#define EMP_COUNT 5

// Concept 1: Array of structures
struct EmployeeRecord {
    int id;
    char name[50];
    float salary;
};

// Concept 2: Array within a structure
struct CompanyEmployees {
    int ids[EMP_COUNT];
    char names[EMP_COUNT][50];
    float salaries[EMP_COUNT];
};

int main() {
    int i;

    // 1. Array of Structures
    struct EmployeeRecord empList[EMP_COUNT];

    printf("--- Part 1: Array of Structures (5 Employees) ---\n");
    for (i = 0; i < EMP_COUNT; i++) {
        printf("\nEmployee %d ID    : ", i + 1);
        scanf("%d", &empList[i].id);

        printf("Employee %d Name  : ", i + 1);
        scanf(" %49[^\n]", empList[i].name);

        printf("Employee %d Salary: ", i + 1);
        scanf("%f", &empList[i].salary);
    }

    printf("\nDisplay (Array of Structures):\n");
    printf("%-8s %-25s %-12s\n", "ID", "Name", "Salary");
    printf("-----------------------------------------------\n");
    for (i = 0; i < EMP_COUNT; i++) {
        printf("%-8d %-25s %-12.2f\n", empList[i].id, empList[i].name, empList[i].salary);
    }

    // 2. Array within a Structure
    struct CompanyEmployees company;

    printf("\n--- Part 2: Array Within a Structure (5 Employees) ---\n");
    for (i = 0; i < EMP_COUNT; i++) {
        printf("\nEmployee %d ID    : ", i + 1);
        scanf("%d", &company.ids[i]);

        printf("Employee %d Name  : ", i + 1);
        scanf(" %49[^\n]", company.names[i]);

        printf("Employee %d Salary: ", i + 1);
        scanf("%f", &company.salaries[i]);
    }

    printf("\nDisplay (Array Within a Structure):\n");
    printf("%-8s %-25s %-12s\n", "ID", "Name", "Salary");
    printf("-----------------------------------------------\n");
    for (i = 0; i < EMP_COUNT; i++) {
        printf("%-8d %-25s %-12.2f\n", company.ids[i], company.names[i], company.salaries[i]);
    }

    return 0;
}
