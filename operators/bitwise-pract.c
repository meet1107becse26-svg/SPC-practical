#include <stdio.h>
int main (){
    printf("%d", 7&9 );
    //0001=1
    printf("%d", 7|9) ;
    //1111 = 15
    printf("%d", 7^9 );
    //1110 = 14
    printf("%d", 7<<1);
    //the number after the arrows tell ki kitni number shift krna hai 
    // 1110=14
    printf("%d", 9>>2);
    // 1100= 12
    // 7 is 0111 and 9 is 1001
    // the number taht gets pusehd out from the end ends up being zero  
}