#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[100], s2[100];
    int choice;

    do {
        printf("\n===== STRING MENU =====\n");
        printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter string: "); scanf(" %99[^\n]", s1);
            printf("Length = %zu\n", strlen(s1));
            break;
        case 2:
            printf("Enter first string : "); scanf(" %99[^\n]", s1);
            printf("Enter second string: "); scanf(" %99[^\n]", s2);
            strcat(s1, s2);
            printf("Concatenated: %s\n", s1);
            break;
        case 3:
            printf("Enter source string: "); scanf(" %99[^\n]", s1);
            strcpy(s2, s1);
            printf("Copied string: %s\n", s2);
            break;
        case 4:
            printf("Enter first string : "); scanf(" %99[^\n]", s1);
            printf("Enter second string: "); scanf(" %99[^\n]", s2);
            { int r = strcmp(s1, s2);
              if (r == 0) printf("Strings are equal\n");
              else printf("Strings are not equal (result = %d)\n", r); }
            break;
        case 5:
            printf("Enter string: "); scanf(" %99[^\n]", s1);

            for (int i = 0, j = (int)strlen(s1) - 1; i < j; i++, j--) {
                char t = s1[i]; s1[i] = s1[j]; s1[j] = t;
            }
            printf("Reversed: %s\n", s1);
            break;
        case 6: printf("Goodbye!\n"); break;
        default: printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
