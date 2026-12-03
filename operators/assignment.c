#include <stdio.h>
int main(){
    // comma operator only executes the last value in the order  see  c 
    
    int d = 35;
    int c = (20,30,50);
    int a = 10;
    double b = 10;
    printf("%d\n", a);
    // a +=2; both method works same ss
   // a = a+2;
    printf("%d\n", a);
    printf("%d\n", sizeof(a));
    // double datat types take double the size of int data type for say int takes 4 double takes 8 bytes
    printf("%f\n", b);
    printf("%d\n", sizeof(b));
    printf("%d\n", c);
    


    // conditional operator also a ternary operator
// syntax is (condition) ? value if true : value if false
    int e = (a > d) ? a : d;
    printf("%d\n", e);
    // explicitly type casting basically changing the data type of a variable to another data type
    // lets do it for a 
    printf("%f\n", (double)a);
    //doint it for b (type casting)
    printf("%d\n", (int)b);
    
     int *pop = &a;
    // adreess print hoga
     printf("%d\n", &a);
  

    // tis prints number value of a
    // this is called deferencing a pointer variable
    printf("%d\n", *pop);
    // this prints the address of a
     printf("%d\n", pop);
  

    }