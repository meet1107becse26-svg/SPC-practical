#include <stdio.h>
// Binary Triangle Pattern
int main() {
    int n = 5, i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            if ((i + j) % 2 == 0)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}


// Hollow Butterfly Pattern
 int main() {
    int n = 5, i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        for (j = 1; j <= 2 * (n - i); j++)
            printf(" ");

        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        for (j = 1; j <= 2 * (n - i); j++)
            printf(" ");

        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }


    