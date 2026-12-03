// include is a library directive in C and C++ that tells the preprocessor to include the contents of a specified file in the program. In this case, it includes the standard input-output library (stdio.h), which provides functions for input and output operations, such as printf.

#include <stdio.h>
//int used to get text input from the user. The main function is the entry point of the program, and it returns an integer value to indicate the success or failure of the program execution. In this case, it returns 0 to indicate successful execution.
int main(){
// ; is used to terminate a statement in C and C++. It indicates the end of a command or instruction. In this case, it is used after the printf function call to indicate that the statement is complete.
    printf("What is your name?");
 //%d is a format specifier used in the printf function to indicate that an integer value will be printed. In this case, it is used to print the age of the user, which is specified as 18.
   printf("my age is %d", 18 );
// float is a data type in C and C++ that is used to represent decimal numbers. In this case, it is used to declare a variable named pp and assign it the value of 23.55. The printf function is then used to print the value of pp using the %f format specifier, which indicates that a floating-point number will be printed.
float pp = 23.55;
printf("the grocery costed %f", pp);
// to define the number of decimal places to be printed, you can use the .2 in the format specifier %.2f. This will round the value of pp to two decimal places when it is printed. In this case, it will print "the grocery costed 23.55" with two decimal places.
printf("the grocery costed %.2f", pp);
   return 0;

}