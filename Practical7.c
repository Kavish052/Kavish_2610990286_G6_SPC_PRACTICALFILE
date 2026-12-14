/* Practical 7: Arithmetic, relational, logical, assignment, increment,
   decrement and bitwise operators. */
#include <stdio.h>
int main(void) {
    int a = 12, b = 5, x = 10;
    printf("Arithmetic: %d + %d = %d, %d %% %d = %d\n", a,b,a+b,a,b,a%b);
    printf("Relational: a > b = %d, a == b = %d\n", a>b, a==b);
    printf("Logical: (a>b && b>0) = %d, (a< b || b>0) = %d\n", (a>b && b>0), (a<b || b>0));
    x += 3; printf("Assignment x += 3: %d\n", x);
    printf("Increment: %d, decrement: %d\n", ++x, --b);
    printf("Bitwise: a & b = %d, a | b = %d, a ^ b = %d\n", a&b, a|b, a^b);
    printf("Left shift a << 1 = %d, right shift a >> 1 = %d\n", a<<1, a>>1);
    return 0;
}