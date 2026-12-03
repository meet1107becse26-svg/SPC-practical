#include <stdio.h>

int main(void) {
    int n;
    long long first = 0, second = 1;

    printf("How many Fibonacci terms? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Enter a positive number of terms.\n");
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        printf("%lld", first);
        if (i < n) printf(" ");
        long long next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
