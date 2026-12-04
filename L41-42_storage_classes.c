#include <stdio.h>

int globalVar = 50;

void counter(void) {
    auto int a = 0;
    static int s = 0;
    a++; s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main(void) {
    extern int globalVar;
    register int r = 10;

    printf("extern globalVar = %d\n", globalVar);
    printf("register r = %d\n\n", r);

    for (int i = 0; i < 4; i++) counter();
    return 0;
}
