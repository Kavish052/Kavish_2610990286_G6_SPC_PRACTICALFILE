/* Practical 14: Generate Fibonacci series. */
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long first = 0, second = 1;
    printf("How many Fibonacci terms? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 93) return 1;
    printf("Fibonacci series: ");
    for (int i = 0; i < n; i++) {
        printf("%llu ", first);
        unsigned long long next = first + second;
        first = second; second = next;
    }
    printf("\n");
    return 0;
}