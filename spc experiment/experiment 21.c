#include <stdio.h>

// Global variable definition for extern demonstration
int externCount = 100;

void demonstrateStorageClasses();
void accessExternVariable();

int main() {
    int i;

    printf("--- Calling demonstrateStorageClasses() 3 times ---\n");
    for (i = 1; i <= 3; i++) {
        printf("\nCall %d:\n", i);
        demonstrateStorageClasses();
    }

    printf("\n--- Demonstrating extern variable ---\n");
    printf("In main() before modification: externCount = %d\n", externCount);
    accessExternVariable();
    printf("In main() after modification : externCount = %d\n", externCount);

    return 0;
}

void demonstrateStorageClasses() {
    // auto storage class (default for local variables; garbage/uninitialized if not assigned)
    auto int autoVar = 10;

    // static storage class (initialized once; persists across function calls)
    static int staticVar = 10;

    // register storage class (request for fast access; cannot take address with '&')
    register int regCounter = 5;

    autoVar += 5;
    staticVar += 5;
    regCounter += 2;

    printf("  autoVar    = %d (re-initialized each call)\n", autoVar);
    printf("  staticVar  = %d (retains value across calls)\n", staticVar);
    printf("  regCounter = %d (register storage class)\n", regCounter);
}

void accessExternVariable() {
    extern int externCount; // Declares reference to global externCount
    externCount += 25;
    printf("In accessExternVariable(): externCount incremented to %d\n", externCount);
}
