#include <stdio.h>

int main() {
    // 1D Array: Student Marks
    int marks[5] = {75, 88, 62, 95, 80};
    int total = 0, high = marks[0], low = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }
    printf("Total = %d, Average = %.2f\n", total, total / 5.0);
    printf("Highest = %d, Lowest = %d\n\n", high, low);

    // 2D Array: Matrix Addition
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    printf("Matrix Addition:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            printf("%d ", A[i][j] + B[i][j]);
        printf("\n");
    }
    return 0;
}