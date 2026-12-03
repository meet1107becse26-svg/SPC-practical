#include <stdio.h>
int main (){
int i ;
for(i=1;i<=10;i++){
    printf("\n%d",i);
    // here the last value of i wil be 11 not 10 as the condition breaks at 11 not 10.although 11 won't be displayed.
// post increment and pre increment doesnt matter here both work the same.
}
for (int n =10;n>0;n--){
    printf("\n%d",n);
}
int m = 2;
for (;;){
    if(m<10){
        printf("%d",m);
    }
    // this loop will repeat 1 infinite times as there is no increment option . 
}
int d = 3;
for (;;){
    if(d<10){
        printf("%d",d);
        d++ ;
        // this will work normally as the increment option is now available.
    }
}
int a,b
for(a=1,b=2;a<=10,b<=5;a++,b++){
    printf("\n%d \n%d",a,b);
    // the second condition controls till where we are allowed to print values.
}






}