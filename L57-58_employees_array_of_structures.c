#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary;
};

int main(void) {
    struct Employee emp[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee %d\n ID    : ", i + 1);
        scanf("%d", &emp[i].id);
        printf(" Name  : ");
        scanf(" %29[^\n]", emp[i].name);
        printf(" Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\n%-5s %-20s %-10s\n", "ID", "Name", "Salary");
    for (int i = 0; i < 5; i++)
        printf("%-5d %-20s %-10.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    return 0;
}
