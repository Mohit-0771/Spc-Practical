#include <stdio.h>
int main(){
    int a , b , c;
    printf("Enter your first number:");
    scanf("%d",&a);

    printf("Enter your second number:");
    scanf("%d",&b);

    printf("Enter your third number:");
    scanf("%d",&c);

    if ( a > b && a >  c){
        printf("a is the greatest number!!");
    }if( b > a && b > c){
        printf("b is the greatest number!!");
    }if( c > a && c > b){
        printf("c is the greatest number!!");
    }

    return 0;
}