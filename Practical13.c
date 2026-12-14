/* Practical 13: Count digits and print the reverse of a number. */
#include <stdio.h>
int main(void) {
    long long number, temp, reverse = 0;
    int digits = 0;
    printf("Enter an integer: ");
    if (scanf("%lld", &number) != 1) return 1;
    temp = number;
    do {
        int digit = (int)(temp % 10);
        reverse = reverse * 10 + digit;
        digits++;
        temp /= 10;
    } while (temp != 0);
    printf("Number of digits = %d\n", digits);
    printf("Reverse = %lld\n", reverse);
    return 0;
}