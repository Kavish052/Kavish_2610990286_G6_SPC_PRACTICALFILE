/* Practical 27: Add two distances in feet and inches using structures. */
#include <stdio.h>
struct Distance { int feet; int inches; };
int main(void) {
    struct Distance d1,d2,sum;
    printf("Enter first distance (feet inches): ");
    if(scanf("%d %d",&d1.feet,&d1.inches)!=2 || d1.feet<0 || d1.inches<0) return 1;
    printf("Enter second distance (feet inches): ");
    if(scanf("%d %d",&d2.feet,&d2.inches)!=2 || d2.feet<0 || d2.inches<0) return 1;
    sum.feet=d1.feet+d2.feet;
    sum.inches=d1.inches+d2.inches;
    sum.feet+=sum.inches/12;
    sum.inches%=12;
    printf("Sum = %d feet %d inches\n",sum.feet,sum.inches);
    return 0;
}