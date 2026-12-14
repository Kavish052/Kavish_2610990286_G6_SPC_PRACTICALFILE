/* Practical 22: Student marks array, total/average/highest/lowest,
   and matrix addition using 2D arrays. */
#include <stdio.h>
int main(void) {
    int n, marks[100], total = 0, highest, lowest;
    printf("Enter number of students (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++) {
        printf("Marks of student %d: ", i + 1);
        if (scanf("%d", &marks[i]) != 1) return 1;
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total = %d, Average = %.2f, Highest = %d, Lowest = %d\n",
           total, (double)total/n, highest, lowest);
    int a[2][2], b[2][2];
    printf("Enter 4 elements of first 2x2 matrix: ");
    for (int i=0;i<2;i++) for (int j=0;j<2;j++) if (scanf("%d",&a[i][j])!=1) return 1;
    printf("Enter 4 elements of second 2x2 matrix: ");
    for (int i=0;i<2;i++) for (int j=0;j<2;j++) if (scanf("%d",&b[i][j])!=1) return 1;
    printf("Matrix sum:\n");
    for (int i=0;i<2;i++) { for (int j=0;j<2;j++) printf("%4d",a[i][j]+b[i][j]); printf("\n"); }
    return 0;
}