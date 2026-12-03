#include <stdio.h>

int main(void) {
    int n, temp, count = 0;
    long long reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    temp = (n < 0) ? -n : n;
    if (temp == 0) count = 1;

    while (temp != 0) {
        int digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
        temp /= 10;
    }

    if (n < 0) reverse = -reverse;
    printf("Number of digits = %d\n", count);
    printf("Reverse = %lld\n", reverse);
    return 0;
}
