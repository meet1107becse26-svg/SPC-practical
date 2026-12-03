#include <stdio.h> 
int main (){
int a = 15;
int *b = &a;
printf("%d\n", &a);
printf("%d\n", a);
printf("%d\n", b);
printf("%d\n", *b);
a = 65 ;
printf(" %d\n", *b);

// with asterisk *b we get value of a 
// with a we get value of a 
// with &a we get address of a 
// with *b we get address of a










}