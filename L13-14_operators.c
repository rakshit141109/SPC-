#include <stdio.h>

int main(void) {
    int a = 12, b = 5;

    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n%d - %d = %d\n%d * %d = %d\n%d / %d = %d\n%d %% %d = %d\n",
           a,b,a+b, a,b,a-b, a,b,a*b, a,b,a/b, a,b,a%b);

    printf("\n--- Relational ---\n");
    printf("a==b:%d a!=b:%d a>b:%d a<b:%d a>=b:%d a<=b:%d\n",
           a==b, a!=b, a>b, a<b, a>=b, a<=b);

    printf("\n--- Logical ---\n");
    printf("(a>5 && b>5)=%d  (a>5 || b>5)=%d  !(a>5)=%d\n",
           (a>5 && b>5), (a>5 || b>5), !(a>5));

    printf("\n--- Assignment ---\n");
    int c = a;  c += b; printf("c += b -> %d\n", c);
    c -= b; printf("c -= b -> %d\n", c);
    c *= b; printf("c *= b -> %d\n", c);
    c /= b; printf("c /= b -> %d\n", c);
    c %= b; printf("c %%= b -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = 5;
    printf("x=%d, x++=%d, ++x=%d, x--=%d, --x=%d\n", 5, x++, ++x, x--, --x);

    printf("\n--- Bitwise ---\n");
    printf("a&b=%d a|b=%d a^b=%d ~a=%d a<<1=%d a>>1=%d\n",
           a&b, a|b, a^b, ~a, a<<1, a>>1);
    return 0;
}
