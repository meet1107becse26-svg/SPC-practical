#include <stdio.h>

int main(void) {
    printf("BREAK: stop when i becomes 5\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 5) break;
        printf("%d ", i);
    }

    printf("\n\nCONTINUE: skip 5\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 5) continue;
        printf("%d ", i);
    }

    printf("\n\nGOTO: jump to the label\n");
    int count = 1;
start:
    printf("%d ", count);
    count++;
    if (count <= 3) goto start;

    printf("\n");
    return 0;
}
