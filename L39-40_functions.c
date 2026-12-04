#include <stdio.h>

long long factorial(int n) {
    long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    return f;
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

int main(void) {
    int n, x, y;
    printf("Enter n for factorial: ");
    scanf("%d", &n);
    printf("%d! = %lld\n", n, factorial(n));

    printf("Enter number to check prime: ");
    scanf("%d", &n);
    printf("%d is %s\n", n, isPrime(n) ? "Prime" : "Not Prime");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swap: x=%d y=%d\n", x, y);
    return 0;
}
