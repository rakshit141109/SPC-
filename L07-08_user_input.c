#include <stdio.h>

int main(void) {
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    fgets(name, sizeof(name), stdin);
    for (int i = 0; name[i]; i++) if (name[i] == '\n') name[i] = '\0';

    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n------ Student Details ------\n");
    printf("%-10s : %s\n", "Name", name);
    printf("%-10s : %d\n", "Age", age);
    printf("%-10s : %6.2f\n", "Subject 1", m1);
    printf("%-10s : %6.2f\n", "Subject 2", m2);
    printf("%-10s : %6.2f\n", "Subject 3", m3);
    printf("%-10s : %6.2f\n", "Total", m1 + m2 + m3);
    return 0;
}
