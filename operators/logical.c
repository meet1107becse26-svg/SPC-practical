#include <stdio.h>
int main(){
    int a ;
    int b ;
    printf("Enter the first integer:");
    scanf("%d", &a);
    printf("Enter the second integer:");
    scanf("%d", &b);
   // the cond we check here is if both are non zero integer values
   //&& means AND 
   // || means OR 

    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a     = %d\n", !a);
    return 0;
}