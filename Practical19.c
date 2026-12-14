/* Practical 19: Display prime numbers between intervals using a function. */
#include <stdio.h>
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++) if (n % i == 0) return 0;
    return 1;
}
int main(void) {
    int start, end;
    printf("Enter interval (start end): ");
    if (scanf("%d %d", &start, &end) != 2 || start > end) return 1;
    printf("Prime numbers: ");
    for (int n = start; n <= end; n++) if (isPrime(n)) printf("%d ", n);
    printf("\n");
    return 0;
}