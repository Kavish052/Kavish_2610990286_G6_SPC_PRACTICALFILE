#include <stdio.h>
int main(void)
{
    int a = 18, b = 25, c = 12;
    int maximum = (a > b) ? ((a > c) ? a : c)
                          : ((b > c) ? b : c);
    int x = 7, y = 2;
    float result = (float)x / y;
    printf("Maximum = %d\n", maximum);
    printf("Integer division = %d\n", x / y);
    printf("After type casting = %.2f\n", result);
    return 0;
}