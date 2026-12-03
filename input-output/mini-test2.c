#include <stdio.h>
int main() {
char n[100];
int a ; 
float per;


printf("Enter your full name : ");
scanf("%[^\n]", &n);


printf(" Enter your age :");
scanf("%d", &a);

printf("Enter your percentage :");
scanf("%f", &per);

printf(" Your name is %s . Your age is %d .  Your percentage is %.2f.  " , n, a, per );
return 0 ; 
}