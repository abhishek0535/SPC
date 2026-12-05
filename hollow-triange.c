#include <stdio.h>

int main() {
    int rows=6;
    int i, j;

    for (i = 1; i <= rows; i++) {
        for (j = i; j < rows; j++) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i || i == 4) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    } 

    return 0;
}
