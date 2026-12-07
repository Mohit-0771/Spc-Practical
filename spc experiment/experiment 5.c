#include <stdio.h>

#define MAX_SCORE 100

// Global variable (accessible across functions)
int globalCount = 10;

void demonstrateScope() {
    // Local variable inside a function
    int localCount = 25;
    printf("Inside demonstrateScope -> globalCount: %d, localCount: %d\n", globalCount, localCount);
}

int main() {
    // Variable declarations & assignments with different naming styles
    int studentAge = 18;
    float cgpaScore = 8.75f;
    char grade_letter = 'A';
    const int PASS_MARKS = 40;

    printf("Age: %d, CGPA: %.2f, Grade: %c\n", studentAge, cgpaScore, grade_letter);
    printf("Constants -> PASS_MARKS: %d, MAX_SCORE: %d\n", PASS_MARKS, MAX_SCORE);

    demonstrateScope();

    // Block scope example
    {
        int blockVar = 50;
        printf("Inside block -> blockVar: %d, globalCount: %d\n", blockVar, globalCount);
    }

    // Note: blockVar and localCount cannot be accessed here because they are out of scope
    printf("Back in main -> globalCount: %d\n", globalCount);

    return 0;
}



