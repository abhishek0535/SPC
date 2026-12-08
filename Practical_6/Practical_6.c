#include <stdio.h>

int main() {
    char c = 'A';
    short int s = 10;
    int i = 100;
    long int l = 10000L;
    unsigned int u = 50U;
    float f = 5.5f;
    double d = 12.345;

    printf("Size of char         : %zu byte\n", sizeof(c));
    printf("Size of short int    : %zu bytes\n", sizeof(s));
    printf("Size of int          : %zu bytes\n", sizeof(i));
    printf("Size of long int     : %zu bytes\n", sizeof(l));
    printf("Size of unsigned int : %zu bytes\n", sizeof(u));
    printf("Size of float        : %zu bytes\n", sizeof(f));
    printf("Size of double       : %zu bytes\n", sizeof(d));

    int a = 15, b = 4;
    printf("\nArithmetic (a=15, b=4):\n");
    printf("Sum = %d, Diff = %d, Prod = %d, Div = %d, Mod = %d\n",
           a + b, a - b, a * b, a / b, a % b);
    return 0;
}