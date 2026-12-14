/* Practical 12: Check whether a number is Armstrong using a for loop. */
#include <stdio.h>
int main(void) {
    int number, temp, digits = 0;
    long long sum = 0;
    printf("Enter a non-negative integer: ");
    if (scanf("%d", &number) != 1 || number < 0) return 1;
    temp = number;
    do { digits++; temp /= 10; } while (temp != 0);
    temp = number;
    for (; temp > 0; temp /= 10) {
        int digit = temp % 10;
        int power = 1;
        for (int j = 0; j < digits; j++) power *= digit;
        sum += power;
    }
    if (sum == number) printf("%d is an Armstrong number.\n", number);
    else printf("%d is not an Armstrong number.\n", number);
    return 0;
}