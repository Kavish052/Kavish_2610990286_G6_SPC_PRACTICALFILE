#include <stdio.h>
int main(void)
{
    int a = 12, b = 5;
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Remainder: %d\n", a % b);
    printf("a > b: %d\n", a > b);
    printf("(a > 0 && b > 0): %d\n", a > 0 && b > 0);
    printf("a & b: %d\n", a & b);
    return 0;
}