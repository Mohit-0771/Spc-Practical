#include <stdio.h>
int main(){
    
    int age;
    float gpa;
    char grade;
    char name[30];

    printf("Enter your age :");
    scanf("%d\n", &age);
    
    printf("Enter your gpa :");
    scanf("%f\n", gpa);

    printf("Enter your grade :");
    scanf("%c\n", grade);

    printf("Enter your name :");
    scanf("%s\n", name);
  
    return 0;
}