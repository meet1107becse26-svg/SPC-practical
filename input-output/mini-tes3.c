#include <stdio.h>
// cant use .2f format with scanf only used with print format
  // shopping cart 
int main(){
char name[50] ;
float price ; 
int quantity ;
char currency= '$';
float total ; 

printf("what item would you like to buy?: ");
fgets(name, 50, stdin);
//fgets(name, sizeof(name), stdin);

printf(" What is the price for each?: ");
scanf("%f", &price);

printf(" How many would u like to purchase?: ");
scanf("%d", &quantity);

printf("You have purchased %d  %s ", quantity, name);


total = price * quantity;
printf("Your total is %c %.2f", currency, total);
printf(" Thanks for shopping with us !!");
return 0 ;


















}