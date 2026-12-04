#include <stdio.h>
int main(){

    int a;
    int b;
    printf("Enter two numbers: ");
    scanf("%d, %d",&a,&b);

    printf("This is the first number: %d\n",a);
    printf("This is the second number: %d\n",b);

    int sum=(a+b);
    printf("The sum of these numbers is: %d\n",sum);

    return 0;
}