#include <stdio.h>

struct Complex {
    float real, imag;
};

struct Complex add(struct Complex a, struct Complex b) {
    struct Complex r = { a.real + b.real, a.imag + b.imag };
    return r;
}

int main(void) {
    struct Complex c1, c2, sum;
    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add(c1, c2);
    printf("Sum = %.2f %c %.2fi\n", sum.real, sum.imag < 0 ? '-' : '+',
           sum.imag < 0 ? -sum.imag : sum.imag);
    return 0;
}
