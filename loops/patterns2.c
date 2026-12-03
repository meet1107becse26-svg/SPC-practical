#include <stdio.h>
// hollow diamond pattern
int main() {
    int n = 5, i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf(" ");

        for (j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    for (i = n - 1; i >= 1; i--) {
        for (j = 1; j <= n - i; j++)
            printf(" ");

        for (j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}




// butterfly pattern 
   int n = 5, i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("*");

        for (j = 1; j <= 2 * (n - i); j++)
            printf(" ");

        for (j = 1; j <= i; j++)
            printf("*");

        printf("\n");
    }

    for (i = n - 1; i >= 1; i--) {
        for (j = 1; j <= i; j++)
            printf("*");

        for (j = 1; j <= 2 * (n - i); j++)
            printf(" ");

        for (j = 1; j <= i; j++)
            printf("*");

        printf("\n");
    }


    // Palindromic Number Pyramid
    int main() {
    int n = 5, i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf("  ");

        for (j = i; j >= 1; j--)
            printf("%d ", j);

        for (j = 2; j <= i; j++)
            printf("%d ", j);

        printf("\n");
    }

    // Pascal triangle
    int main() {
    int n = 5, i, j;
    long long value;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i - 1; j++)
            printf("  ");

        value = 1;

        for (j = 0; j <= i; j++) {
            printf("%4lld", value);
            value = value * (i - j) / (j + 1);
        }

        printf("\n");
    }



// x shaped pattern 
int main() {
    int n = 5, i, j;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j || i + j == n - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

     // Hourglass Star Pattern
     int main() {
    int n = 5, i, j;

    for (i = n; i >= 1; i--) {
        for (j = 0; j < n - i; j++)
            printf("  ");

        for (j = 1; j <= 2 * i - 1; j++)
            printf("* ");

        printf("\n");
    }

    for (i = 2; i <= n; i++) {
        for (j = 0; j < n - i; j++)
            printf("  ");

        for (j = 1; j <= 2 * i - 1; j++)
            printf("* ");

        printf("\n");
    }



    
