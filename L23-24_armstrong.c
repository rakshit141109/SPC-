#include <stdio.h>
#include <math.h>

int main(void) {
    int num, temp, digits = 0, rem, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10) digits++;
    for (temp = num; temp != 0; temp /= 10) {
        rem = temp % 10;
        sum += (int)round(pow(rem, digits));
    }

    if (sum == num) printf("%d is an Armstrong number.\n", num);
    else            printf("%d is NOT an Armstrong number.\n", num);
    return 0;
}
