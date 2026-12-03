#include <stdio.h>
int main(){
    int age  ;
    char cit ;
    scanf("%d %c \n",&age,&cit);
    
    if(age > 18){
        if(cit == 'y' || cit == 'Y'){
        printf("Eligible to vote");    
        }
        else{
            printf("not a citizen to vote");
        }
    }
    else{
        printf("not eligible to vote");
    }
















}