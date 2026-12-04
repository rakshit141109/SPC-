#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0)) {
        case 1:  printf("%d is Positive\n", n); break;
        case -1: printf("%d is Negative\n", n); break;
        case 0:  printf("Number is Zero\n");    break;
    }
    return 0;
}
