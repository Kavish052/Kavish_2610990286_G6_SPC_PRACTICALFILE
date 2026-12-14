/* Practical 18: First 10 Fibonacci numbers, even sum till N,
   and demonstration of break, continue and goto. */
#include <stdio.h>
int main(void) {
    int a = 0, b = 1;
    printf("First 10 Fibonacci numbers: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", a);
        int next = a + b; a = b; b = next;
    }
    int n, sum = 0;
    printf("\nEnter N to sum even numbers from 1 to N: ");
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    for (int i = 1; i <= n; i++) if (i % 2 == 0) sum += i;
    printf("Sum of even numbers = %d\n", sum);
    printf("Continue skips 3; break stops at 6: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 6) break;
        printf("%d ", i);
    }
    printf("\nGoto demonstration: ");
    { int i = 1; start: if (i <= 3) { printf("%d ", i); i++; goto start; } }
    printf("\n");
    return 0;
}