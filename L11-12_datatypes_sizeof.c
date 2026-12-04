#include <stdio.h>

int main(void) {
    printf("char               : %zu bytes\n", sizeof(char));
    printf("short int          : %zu bytes\n", sizeof(short int));
    printf("int                : %zu bytes\n", sizeof(int));
    printf("long int           : %zu bytes\n", sizeof(long int));
    printf("long long int      : %zu bytes\n", sizeof(long long int));
    printf("unsigned int       : %zu bytes\n", sizeof(unsigned int));
    printf("float              : %zu bytes\n", sizeof(float));
    printf("double             : %zu bytes\n", sizeof(double));
    printf("long double        : %zu bytes\n", sizeof(long double));

    int a = 17, b = 5;
    printf("\na=%d b=%d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b (float) = %.2f\n", (float)a / b);
    return 0;
}
