#include <stdio.h>
#include <math.h>

int main(void) {
    float u, a, t, V, S;
    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = %.2f\n(ii) S = %.2f\n", V, S);

    float b, c, T;
    printf("\nEnter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = %.2f\n", T);

    float p, H;
    printf("\nEnter b, p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv) H = %.2f\n", H);
    return 0;
}
