/* Practical 8: Ternary operator and type casting. */
#include <stdio.h>
int main(void) {
    int a, b, c;
    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) return 1;
    int maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);
    int whole = 7;
    float converted = (float)whole / 2;
    char letter = (char)('A' + 2);
    printf("Integer to float division: %.2f\n", converted);
    printf("Character conversion example: %c\n", letter);
    printf("Float 9.8 cast to int: %d\n", (int)9.8f);
    return 0;
}