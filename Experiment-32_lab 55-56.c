#include <stdio.h>

struct Complex {
    float real;
    float imaginary;
};

int main(void) {
    struct Complex a, b, sum;

    printf("Enter first complex number (real imaginary): ");
    scanf("%f %f", &a.real, &a.imaginary);
    printf("Enter second complex number (real imaginary): ");
    scanf("%f %f", &b.real, &b.imaginary);

    sum.real = a.real + b.real;
    sum.imaginary = a.imaginary + b.imaginary;

    if (sum.imaginary < 0)
        printf("Sum = %.2f - %.2fi\n", sum.real, -sum.imaginary);
    else
        printf("Sum = %.2f + %.2fi\n", sum.real, sum.imaginary);
    return 0;
}
