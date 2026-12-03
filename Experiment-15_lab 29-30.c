#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha((unsigned char)ch)) {
        printf("Input is not an alphabet.\n");
        return 0;
    }

    switch (tolower((unsigned char)ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a vowel.\n", ch); break;
        default:
            printf("%c is a consonant.\n", ch);
    }
    return 0;
}
