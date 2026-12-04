#include <stdio.h>

int main() {
    // Part 1: 1D Array Student Marks Analysis
    int marks[5] = {78, 92, 65, 88, 95};
    int total = 0, max = marks[0], min = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }

    printf("--- 1D Array: Student Marks ---\n");
    printf("Total = %d | Average = %.2f | Highest = %d | Lowest = %d\n\n",
           total, total / 5.0, max, min);

    // Part 2: 2D Array Matrix Addition (2x2)
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int Sum[2][2];

    printf("--- 2D Array: Matrix Addition (A + B) ---\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%4d", Sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
