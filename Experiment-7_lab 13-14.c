#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nArithmetic:\n");
    printf("a + b = %d\na - b = %d\na * b = %d\n", a+b, a-b, a*b);
    if (b != 0) {
        printf("a / b = %d\na %% b = %d\n", a/b, a%b);
    } else {
        printf("Division and modulus by zero are undefined.\n");
    }

    printf("\nRelational:\n");
    printf("a == b: %d\na != b: %d\na > b: %d\na < b: %d\n", a==b, a!=b, a>b, a<b);

    printf("\nLogical:\n");
    printf("(a > 0 && b > 0): %d\n(a > 0 || b > 0): %d\n!(a > 0): %d\n",
           (a>0 && b>0), (a>0 || b>0), !(a>0));

    printf("\nAssignment and increment:\n");
    int x = a;
    x += 5;
    printf("After x += 5: %d\n", x);
    printf("x++ gives %d; then x = %d\n", x++, x);

    printf("\nBitwise:\n");
    printf("a & b = %d\na | b = %d\na ^ b = %d\n", a&b, a|b, a^b);
    printf("a << 1 = %d\na >> 1 = %d\n", a<<1, a>>1);
    return 0;
}
