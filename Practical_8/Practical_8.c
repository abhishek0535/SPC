#include <stdio.h>

int main() {
    int a = 15, b = 42, c = 27, max;
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, %d is: %d\n\n", a, b, c, max);

    // Type casting
    int num = 7, den = 2;
    float div = (float)num / den;
    float price = 49.95;
    int intPrice = (int)price;
    int ascii = 66;
    char ch = (char)ascii;

    printf("int to float : %.2f\n", div);
    printf("float to int : %d\n", intPrice);
    printf("int to char  : %c\n", ch);
    return 0;
}