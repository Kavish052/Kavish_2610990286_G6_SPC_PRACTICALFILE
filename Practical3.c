/* Practical 3: Macros and preprocessor directives. */
#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))
int main(void) {
    double radius;
    printf("Enter the radius of a circle: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) {
        printf("Invalid radius.\n");
        return 1;
    }
    printf("PI = %.5f\n", PI);
    printf("Area = %.2f\n", PI * SQUARE(radius));
    return 0;
}