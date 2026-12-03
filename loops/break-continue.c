#include <stdio.h>
int main(){
    for(int i=2;i<=20;i++){
        if( i==13){
            //break ;
            //break feature will break the loop at 12 
            //continue ;
            // continue feature will skip the specific 13 (here)
        }
        else{
            printf("%d\n",i);
        }
    }
}