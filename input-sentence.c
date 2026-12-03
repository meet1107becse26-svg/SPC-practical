#include <stdio.h> 
int main() {
    char mysentence[100];
    printf("Enter your name: ");
// scanf can't understand spaces and terminites anyything ahead of space w %s
// modifications on scanf to pick up spaces 
// what the code understands is that accept everything befoe we click enter 
// fgets means file gets sentence 
// c prefers to use fgets to accept string values instead of scanf

fgets ( mysentence, sizeof(mysentence) , stdin ); 
    scanf("%[^\n]", &mysentence);
    printf("My sentence is %s", mysentence);
return 0 ; 

}