#include <stdio.h>

int main() {
    int num, rem, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        count++;
        num /= 10;
    }

    printf("Total Digits    : %d\n", count);
    printf("Reversed Number : %d\n", rev);
    return 0;
}