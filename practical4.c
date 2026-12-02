#include <stdio.h>
int main(void)
{
    const int YEAR = 2026;
    int number = 25;
    float price = 49.5f;
    char grade = 'A';
    printf("Integer: %d\n", number);
    printf("Float: %.2f\n", price);
    printf("Character: %c\n", grade);
    printf("Constant year: %d\n", YEAR);
    return 0;
}