#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
#define AREA_CIRCLE(r) (PI * (r) * (r))

#define DEBUG

int main(void) {
    int r = 5;
    printf("PI = %.5f, MAX = %d\n", PI, MAX);
    printf("Square of 7 = %d\n", SQUARE(7));
    printf("Area of circle (r=%d) = %.2f\n", r, AREA_CIRCLE(r));

#ifdef DEBUG
    printf("DEBUG mode is ON\n");
#else
    printf("DEBUG mode is OFF\n");
#endif

    printf("File: %s, Line: %d\n", __FILE__, __LINE__);
    return 0;
}
