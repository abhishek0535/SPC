#include<stdio.h>

int main() {
    int a = 10, b = 3, x;

    printf("Arithmetic : a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);
    printf("Relational : (a > b)=%d, (a == b)=%d\n", a > b, a == b);
    printf("Logical    : (a>5 && b<5)=%d, (a<5 || b==3)=%d, !(a==b)=%d\n",
           (a > 5 && b < 5), (a < 5 || b == 3), !(a == b));

    x = a;
    x += b;
    printf("Assignment : x += b -> %d\n", x);

    printf("Inc/Dec    : ++a = %d, --b = %d\n", ++a, --b);
    printf("Bitwise    : a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n",
           a & b, a | b, a ^ b, a << 1, a >> 1);
    return 0;
}
