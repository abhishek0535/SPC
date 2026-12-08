#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a) Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N
    int n = 10, sum = 0;
    for (int i = 2; i <= n; i += 2)
        sum += i;
    printf("\n(b) Sum of even numbers till %d = %d\n", n, sum);

    // (c) break, continue, goto
    printf("(c) Loop jumps: ");
    for (int i = 1; i <= 8; i++) {
        if (i == 2) continue; // Skips 2
        if (i == 5) goto stop;  // Jumps to label stop
        if (i == 7) break;
        printf("%d ", i);
    }
stop:
    printf("(Stopped at label)\n");
    return 0;
}