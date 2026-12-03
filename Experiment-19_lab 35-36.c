#include <stdio.h>

int main(void) {
    int a = 0, b = 1;
    printf("First 10 Fibonacci numbers:\n");
    for (int i = 1; i <= 10; i++) {
        printf("%d", a);
        if (i < 10) printf(" ");
        int next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
