/* Practical 28: Add two complex numbers using structures. */
#include <stdio.h>
struct Complex { float real; float imaginary; };
int main(void) {
    struct Complex first,second,sum;
    printf("Enter first complex number (real imaginary): ");
    if(scanf("%f %f",&first.real,&first.imaginary)!=2) return 1;
    printf("Enter second complex number (real imaginary): ");
    if(scanf("%f %f",&second.real,&second.imaginary)!=2) return 1;
    sum.real=first.real+second.real;
    sum.imaginary=first.imaginary+second.imaginary;
    printf("Sum = %.2f %+.2fi\n",sum.real,sum.imaginary);
    return 0;
}