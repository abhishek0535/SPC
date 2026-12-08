#include <stdio.h>
#include <math.h>

int main() {
    float u = 10, a = 2, t = 5, b = 16, c = 3, p = 12;
    float V, S, T, H;

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("(i)   V = %.2f\n", V);
    printf("(ii)  S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv)  H = %.2f\n", H);
    return 0;
}