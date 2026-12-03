#include <stdio.h>
int main(){
    int firstno;
    int secondno;
    char grade;
    printf("Enter your first number:");
    // scan helps us to take an input from the user
    scanf("%d", &firstno);
    printf("Enter your second number:");
    scanf("%d", &secondno);
    printf("Enter your grade:");
    scanf(" %c", &grade);

    int sum = firstno + secondno;
    printf("the summation of two numbers is : %d and the grade is  %c ", sum,grade);
    return 0 ;





}