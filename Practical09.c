// Write a program to evaluate each of the following equations: (i) V = u + at, (ii) S = ut + 1/2 a*t^2, (iii) T = 2a + sqrt(b+9c), and (iv) H = sqrt(b^2 + p^2).

#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter values of u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter values of b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b + 9 * c);
    H = sqrt(b * b + p * p);

    printf("\nV = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
