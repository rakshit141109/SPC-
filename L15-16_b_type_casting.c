#include <stdio.h>

int main(void) {
    int i = 65, j = 7, k = 2;
    float f = 9.78f;
    char ch = 'A';

    printf("int -> float : %.2f\n", (float)i);
    printf("int -> char  : %c\n", (char)i);
    printf("float -> int : %d (fraction lost)\n", (int)f);
    printf("char -> int  : %d (ASCII)\n", (int)ch);
    printf("char -> float: %.1f\n", (float)ch);

    printf("\nWithout cast: %d / %d = %d\n", j, k, j / k);
    printf("With cast   : %d / %d = %.2f\n", j, k, (float)j / k);

    int sum = 10; float avg = (float)sum / 4;
    printf("Average = %.2f\n", avg);
    return 0;
}
