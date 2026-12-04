#include <stdio.h>

int main(void) {
    printf("continue (skip 3): ");
    for (int i = 1; i <= 6; i++) {
        if (i == 3) continue;
        printf("%d ", i);
    }

    printf("\nbreak (stop at 4): ");
    for (int i = 1; i <= 6; i++) {
        if (i == 4) break;
        printf("%d ", i);
    }

    printf("\ngoto: ");
    int i = 1;
loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;
    }
    printf("\n");
    return 0;
}
