/* Practical 16: Print the two star patterns from the lab plan. */
#include <stdio.h>
int main(void) {
    int rows = 6;
    printf("Pattern A:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) printf("*");
        printf("\n");
    }
    printf("\nPattern B:\n");
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) printf(" ");
        for (int j = 1; j <= i; j++) printf("*");
        printf("\n");
    }
    return 0;
}