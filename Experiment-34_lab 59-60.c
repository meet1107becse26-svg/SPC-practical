#include <stdio.h>
#include <string.h>

void reverseString(char text[]) {
    int left = 0, right = (int)strlen(text) - 1;
    while (left < right) {
        char temp = text[left];
        text[left] = text[right];
        text[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    char first[200], second[200], copy[200];
    int choice;

    printf("Enter first string: ");
    scanf(" %199[^\n]", first);
    printf("Enter second string: ");
    scanf(" %199[^\n]", second);

    do {
        printf("\n--- STRING MENU ---\n");
        printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. reverse (portable)\n0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of first string = %zu\n", strlen(first));
                break;
            case 2:
                if (strlen(first) + strlen(second) < sizeof(first)) {
                    strcat(first, second);
                    printf("After concatenation: %s\n", first);
                } else {
                    printf("Combined string is too long.\n");
                }
                break;
            case 3:
                strcpy(copy, first);
                printf("Copied string: %s\n", copy);
                break;
            case 4: {
                int result = strcmp(first, second);
                if (result == 0) printf("Strings are equal.\n");
                else if (result < 0) printf("First string comes before second.\n");
                else printf("First string comes after second.\n");
                break;
            }
            case 5:
                strcpy(copy, first);
                reverseString(copy);
                printf("Reversed first string: %s\n", copy);
                break;
            case 0:
                printf("Exiting menu.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
