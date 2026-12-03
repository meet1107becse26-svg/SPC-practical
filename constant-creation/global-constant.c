#include <stdio.h>
// anything we defin before  int main is a global integer
// format of global variable is different from the usual variable  
#define PI 3.14 

int main(){
    int a = 10;
    printf("%d \n", a);
     float b =20*PI  ; 
    printf("%.2f\n", b);
}