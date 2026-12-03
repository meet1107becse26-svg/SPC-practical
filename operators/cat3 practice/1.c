#include <stdio.h>
int main(){
   // for the ap with the formula 
    int i,n ;
    scanf("%d\n",&n);
    for(i=4;i<=3*n+1;i+=3){
        printf("%d ",i);
    }
}
// for the gp
int b
scanf("%d",n);
int a = 1;
for(i=1;i<=n;i++){
    printf("%d ",a);
    a = a*2;
}

// to check if a number is prime or composite;
int n ;
scanf("%d",&n);
int a = 0 ;

for(int i=2;i<=n-1;i++){
    if(n%i==0){
        a = 1;
    }   
break;

}

if(a==1){
    printf("the number is composite");
}
else{
    printf("the number is prime");
}

// to print odd numbers from 1 to 100 using continue feature it basically skips the number it is told to and moves on to the next answer
for(int i=1;i<=100;i++){
    if(i%2==0){
        continue;
    }
    printf("%d ",i);
}



// while loops have only the condition in the box
int i=1;
while(i<=100){
    printf("%d ",i);
    i++;
}



// to count the digits of a number
int n ;
scanf("%d",&n);
int count = 0;
while(n!=0){
    n = n/10 ;
    count++ ;
}
printf("%d",count);



// code to find the sum of digits 
int n,m ;
int sum=0 ;
scanf("%d \n",&n);
while(n!=0){
    m = n%10;
    sum = sum + m ;
    n = n/10 ;
    
}
printf("Sum= %d",sum);


// code to find the sum of even digits 
int n,m ;
int sum=0 ;
scanf("%d \n",&n);
while(n!=0){
    m = n%10;
if(m%2==0){
    sum=sum+m;
}
else{
    sum=sum+0;
}
    n = n/10;
    
}
printf("Sum= %d",sum);

// to find the reversed number ]
int n,m;
int rev = 0;

scanf("%d",&n);
while(n!=0){
    m = n%10;
    rev = rev*10;
    rev = rev + m;
    n = n/10;
    
    
}
printf("%d",rev);


// to find the sum of the actual number and the reversed version of it
int n,m,ok;
int rev = 0;

scanf("%d",&n);
const op = n ;
while(n!=0){
    m = n%10;
    rev = rev*10;
    rev = rev + m;
    n = n/10;

    
}
ok = rev + op;
printf("%d",ok);




// sum of an alternative series that is 1-2+3-4......
int n ;
int sum = 0 ;
scanf("%d",&n);
for(int i=1;i<=n;i++){
    if(i%2==0){
        sum = sum - i;
    }
    else {
        sum = sum + i ;
    }
    
}
printf("%d",sum);



    // to print the factorial of numbers from 1 to n 
int n,product=1;
scanf("%d",&n);
for(int i=1;i<=n;i++){
    product = product * i ;
    printf("%d = %d\n",i,product);
}
// to swap two variables using a third variable
    int m,n,temp;
    scanf("%d\n%d",&m,&n);
    int i = 0 ;
    while(i<1){
       temp = m ;
        m = n ;
        n = temp ;
        i++;
    }
    printf("%d\n%d",m,n);


    // swapping without using third variable 
        int a,b;
    scanf("%d\n%d",&a,&b);
    int  i = 0 ;
    while(i<1){
        a = a+b;
        b = a-b;
        a = a-b ;
        i++;
    }
    printf("%d\n%d",a,b);