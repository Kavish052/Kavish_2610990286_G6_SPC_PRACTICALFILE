#include <stdio.h>
#include <math.h>
int main(void)
{
    double u, a, t, b, c, p;
    printf("Enter u, a, t, b, c and p: ");
    if (scanf("%lf %lf %lf %lf %lf %lf",
              &u, &a, &t, &b, &c, &p) != 6 || c == 0)
    {
        printf("Invalid input (c must not be zero).\n");
        return 1;
    }
    printf("V = %.2f\n", u + a * t);
    printf("S = %.2f\n", u * t + 0.5 * a * t * t);
    printf("T = %.2f\n", 2 * a + b / c);
    printf("H = %.2f\n", sqrt(b * b + p * p));
    return 0;
}