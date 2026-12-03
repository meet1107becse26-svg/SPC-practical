#include <stdio.h>

int main(void) {
    int a, b, c;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    int maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);

    int whole = 7;
    float fraction = 2.5f;
    char ch = 'A';

    printf("int to float: %.2f\n", (float)whole);
    printf("float to int: %d\n", (int)fraction);
    printf("char as integer code: %d\n", (int)ch);
    printf("integer code 66 as char: %c\n", (char)66);
    return 0;
}
