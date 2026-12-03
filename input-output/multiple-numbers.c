#include <stdio.h>
int main(){ 
    // for entering multiple numbers at once 
    // it'll go on from mynumber0 to mynumber9 instead of mynumber 10 to fill 10 number variables
    // its an index thats why it starts from 0 
    int mynumber[10] ; 
   // mynumber[0]= 25;
   // mynumber[1]= 45;
 //   printf("%d \n", mynumber[1]);
// as i nevr defined mynumber[5] so we get garbage value instead 
//    printf("%d", mynumber[5]);

for (int i = 0; i<=9 ; i++){
// devoid of mynumber variable 
  //  printf("%d\n",i+1);
 printf("Enter %d value: ",i+1);
scanf("%d", &mynumber[i]);
}
for (int i = 0; i<=9 ; i++){

    printf("The value is %d\n",mynumber[i]);

}











}