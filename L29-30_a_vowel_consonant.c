#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha(ch)) { printf("Not an alphabet!\n"); return 0; }

    switch (tolower(ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a Vowel\n", ch);
            break;
        default:
            printf("%c is a Consonant\n", ch);
    }
    return 0;
}
