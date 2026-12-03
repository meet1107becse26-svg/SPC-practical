#include <stdio.h>
int main (){
    int marks ; 
    scanf("%d",&marks);
    if(marks > 0 && marks <100){
    if(marks >= 90){
        printf("a+ grade" );
    }
    else if(marks >= 80){
        printf("a grade");

    }
    else if (marks >= 70){
        printf("b grade");
    }
    else if (marks >= 40){
        printf("c grade");
    }
    else if ( marks < 40){
        printf("fail bitch");
    }
    }
else {
    printf("Enter valid percent please.");
}






}