#include <stdio.h>

const float GST_RATE = 0.18f;  // file-scope constant
int globalCount = 100;         // global variable

int main(void) {
    int age = 18;              // local variable
    float price = 250.0f;

    printf("Age = %d\n", age);
    printf("Price = %.2f\n", price);
    printf("GST rate = %.2f\n", GST_RATE);
    printf("Global count = %d\n", globalCount);

    {
        int blockValue = 50;   // visible only inside this block
        printf("Block value = %d\n", blockValue);
    }

    return 0;
}
