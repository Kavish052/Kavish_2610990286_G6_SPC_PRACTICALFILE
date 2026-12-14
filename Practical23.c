/* Practical 23: Find all duplicate values in an integer array. */
#include <stdio.h>
int main(void) {
    int n, values[100], found = 0;
    printf("Enter array size (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    printf("Enter %d integers: ", n);
    for (int i=0;i<n;i++) if (scanf("%d",&values[i])!=1) return 1;
    printf("Duplicate values: ");
    for (int i=0;i<n;i++) {
        int seenBefore=0, appearsAgain=0;
        for (int j=0;j<i;j++) if (values[j]==values[i]) seenBefore=1;
        for (int j=i+1;j<n;j++) if (values[j]==values[i]) appearsAgain=1;
        if (!seenBefore && appearsAgain) { printf("%d ",values[i]); found=1; }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}