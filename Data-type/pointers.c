#include <stdio.h> 
int main (){
    // address retaining variable
    // can hold address of any variable 
    int a=10;
    printf("%d\n", a);
    a=56;
    printf("%d\n", a);
    int b = 90 ;
    printf("%d\n", b);
// if we put * before any variable it becomes a pointing variable

    int *ptr = &b ; 
    // ptr stores address
    printf("%d\n", ptr);
   // *ptr stores number value 
    printf("%d\n", *ptr);
   b = 130;
   // address still remains same even when changing the value of b
   printf("%d\n", ptr);
   printf("%d\n", *ptr);



}   