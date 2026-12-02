#include <stdio.h>
int main(void)
{
    int a = 20, b = 6;
    float x = 7.5f;
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of char: %zu byte\n", sizeof(char));
    printf("Sum = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);
    printf("Quotient = %d\n", a / b);
    printf("Float value = %.1f\n", x);
    return 0;
}