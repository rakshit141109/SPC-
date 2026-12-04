#include <stdio.h>

int main(void) {
    int n, marks[100];
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (int i = 0; i < n; i++) scanf("%d", &marks[i]);

    int total = 0, high = marks[0], low = marks[0];
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low  = marks[i];
    }
    printf("Total=%d  Average=%.2f  Highest=%d  Lowest=%d\n",
           total, (float)total / n, high, low);

    
    int r, c, A[10][10], B[10][10], S[10][10];
    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix A:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &B[i][j]);

    printf("Sum of matrices:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            S[i][j] = A[i][j] + B[i][j];
            printf("%4d", S[i][j]);
        }
        printf("\n");
    }
    return 0;
}
