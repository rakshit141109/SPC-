#include <stdio.h>

#define COMPANY "Chitkara"
int globalCount = 100;

int main(void) {
    int studentAge = 18;
    float cgpa_score = 8.75f;
    char grade = 'A';
    double pi = 3.141592653589;
    const int DAYS_IN_WEEK = 7;

    printf("Age=%d, CGPA=%.2f, Grade=%c, PI=%.6f\n", studentAge, cgpa_score, grade, pi);
    printf("Days=%d, Company=%s, Global=%d\n", DAYS_IN_WEEK, COMPANY, globalCount);

    int x = 10;
    {
        int x = 20;
        printf("Inner x = %d\n", x);
    }
    printf("Outer x = %d\n", x);
    return 0;
}
