#include <stdio.h>
int main(){


// for a right angled triangle
int i,j,n=5;
for(i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        printf("* ");
    }
    printf("\n");
}
// for a right angled inverted triangle

int i,j,n=5;
for(i=5;i>=1;i--){
    for(j=1;j<=i;j++){
        printf("* ");
    }
    printf("\n");
}

// for a pyramid
    int i,j,n=5;
    for(i=1;i<=5;i++){
        for(j=1;j<=n-i;j++){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("* ");
        }
    printf("\n");
    }
    // for an inverted pyramid
        int i,j,n=5;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf(" ");
        }
        for(j=5;j>=i;j--){
            printf("* ");
        }
    printf("\n");
    }
    //for a number triangle
    int i,j,n =5 ;
for(i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        printf("%d ",j);
    }
    printf("\n");
}
// for a floyd triangle-a bit difficult
    int i, j, n = 4;
    int num = 1;
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", num);
            num++;
        }
        printf("\n");
    }





}