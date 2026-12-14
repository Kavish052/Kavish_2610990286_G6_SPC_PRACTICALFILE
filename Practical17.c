/* Practical 17: Print the 6 by 6 multiplication pattern. */
#include <stdio.h>
int main(void) {
    for (int row = 1; row <= 6; row++) {
        for (int col = 1; col <= 6; col++)
            printf("%4d", row * col);
        printf("\n");
    }
    return 0;
}