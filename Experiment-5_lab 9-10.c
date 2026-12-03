#include <stdio.h>

const float GST_RATE = 0.18f;  
int globalCount = 100;         

int main(void) {
    int age = 18;              
    float price = 250.0f;

    printf("Age = %d\n", age);
    printf("Price = %.2f\n", price);
    printf("GST rate = %.2f\n", GST_RATE);
    printf("Global count = %d\n", globalCount);

    {
        int blockValue = 50;   
        printf("Block value = %d\n", blockValue);
    }

    return 0;
}
