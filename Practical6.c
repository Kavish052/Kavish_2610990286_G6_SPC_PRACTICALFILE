/* Practical 6: Data types, type modifiers, sizeof and arithmetic. */
#include <stdio.h>
int main(void) {
    short int s = 12;
    unsigned int u = 250U;
    long int l = 123456L;
    float f = 12.5f;
    double d = 25.75;
    char ch = 'A';
    printf("short int: %zu bytes\nunsigned int: %zu bytes\n", sizeof(s), sizeof(u));
    printf("long int: %zu bytes\nfloat: %zu bytes\n", sizeof(l), sizeof(f));
    printf("double: %zu bytes\nchar: %zu byte\n", sizeof(d), sizeof(ch));
    printf("Sample arithmetic: %d + %u = %u\n", 10, u, 10U + u);
    printf("Float + double = %.2f\n", f + d);
    return 0;
}