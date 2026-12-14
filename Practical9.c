/* Practical 9: Evaluate the given mathematical expressions.
   T is interpreted as 2*a + sqrt(b) + 9*c; H = sqrt(b*b + p*p). */
#include <stdio.h>
#include <math.h>
int main(void) {
    double u, acceleration, time, a, b, c, p;
    printf("Enter u, acceleration and time: ");
    if (scanf("%lf %lf %lf", &u, &acceleration, &time) != 3) return 1;
    printf("V = u + at = %.2f\n", u + acceleration * time);
    printf("S = ut + 1/2 at^2 = %.2f\n", u*time + 0.5*acceleration*time*time);
    printf("Enter a, b, c for T = 2a + sqrt(b) + 9c: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 || b < 0) return 1;
    printf("T = %.2f\n", 2*a + sqrt(b) + 9*c);
    printf("Enter b and p for H = sqrt(b^2 + p^2): ");
    if (scanf("%lf %lf", &b, &p) != 2) return 1;
    printf("H = %.2f\n", sqrt(b*b + p*p));
    return 0;
}