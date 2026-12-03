#include <stdio.h>

int main(void) {
    int number = 25;
    short int smallNumber = 10;
    long int largeNumber = 100000L;
    unsigned int positiveNumber = 50U;
    float decimal = 3.14f;
    double preciseDecimal = 3.1415926535;
    char letter = 'A';

    printf("int: %d, size = %zu bytes\n", number, sizeof(number));
    printf("short int: %hd, size = %zu bytes\n", smallNumber, sizeof(smallNumber));
    printf("long int: %ld, size = %zu bytes\n", largeNumber, sizeof(largeNumber));
    printf("unsigned int: %u, size = %zu bytes\n", positiveNumber, sizeof(positiveNumber));
    printf("float: %.2f, size = %zu bytes\n", decimal, sizeof(decimal));
    printf("double: %.10f, size = %zu bytes\n", preciseDecimal, sizeof(preciseDecimal));
    printf("char: %c, size = %zu byte\n", letter, sizeof(letter));

    printf("\nSample arithmetic: %d + %d = %d\n", number, smallNumber, number + smallNumber);
    return 0;
}
