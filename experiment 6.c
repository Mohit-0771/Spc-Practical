#include <stdio.h>

int main() {
    char ch = 'Z';
    unsigned char uCh = 200;
    short int sInt = -32000;
    unsigned short int usInt = 65000;
    int num = -120;
    unsigned int uNum = 4000000000U;
    long int lInt = 100000L;
    long long int llInt = 9000000000LL;
    float fVal = 12.5f;
    double dVal = 45.75;

    printf("--- Size of Data Types & Modifiers (in bytes) ---\n");
    printf("sizeof(char)          : %zu\n", sizeof(ch));
    printf("sizeof(unsigned char) : %zu\n", sizeof(uCh));
    printf("sizeof(short int)     : %zu\n", sizeof(sInt));
    printf("sizeof(unsigned short): %zu\n", sizeof(usInt));
    printf("sizeof(int)           : %zu\n", sizeof(num));
    printf("sizeof(unsigned int)  : %zu\n", sizeof(uNum));
    printf("sizeof(long int)      : %zu\n", sizeof(lInt));
    printf("sizeof(long long int) : %zu\n", sizeof(llInt));
    printf("sizeof(float)         : %zu\n", sizeof(fVal));
    printf("sizeof(double)        : %zu\n", sizeof(dVal));

    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("usInt + 500           : %u\n", usInt + 500);
    printf("num + 200             : %d\n", num + 200);
    printf("lInt * 2              : %ld\n", lInt * 2);
    printf("dVal / fVal           : %.2lf\n", dVal / fVal);

    return 0;
}
