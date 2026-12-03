#include <stdio.h>
int main(){
    int sit;
    scanf("%d",&sit);
    switch(sit){
        case 1:
        printf("registration");
        break;
        
        case 2:
        printf("login");
        break;
        
        case 3:
        printf("dashboard");
        break;

        case 4:
        printf("logout");
        break;

        default:
        printf("plz enter smth bw 1-4");
        break;
    }
}