#include <stdio.h>

int main() {
    int n, i, j, marks[50], total = 0, max, min;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    max = min = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }

    printf("Total = %d, Average = %.2f\n", total, (float)total / n);
    printf("Highest = %d, Lowest = %d\n", max, min);

    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];

    printf("\nMatrix Addition (A + B):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
