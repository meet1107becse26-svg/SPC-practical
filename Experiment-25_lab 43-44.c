#include <stdio.h>

int main(void) {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n <= 0 || n > 100) {
        printf("Enter a count from 1 to 100.\n");
        return 0;
    }

    float marks[100], total = 0, highest, lowest;
    for (int i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("Total = %.2f\nAverage = %.2f\nHighest = %.2f\nLowest = %.2f\n",
           total, total / n, highest, lowest);
    return 0;
}
