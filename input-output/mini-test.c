#include <stdio.h>
int main() {
float english;
float maths;
float cse ;
float tot; 
float avg;
printf("Enter your marks in english : ");
scanf ("%f", &english);

printf("Enter your marks in mathematics : ");
scanf("%f", &maths);

printf(" Enter your marks in Computer science :");
scanf("%f", &cse);

tot = english + maths + cse ;
printf(" Your total marks are : %.2f \n", tot);

avg = tot / 3 ;
printf("Your average marks are: %.2f", avg);

return 0 ; } 