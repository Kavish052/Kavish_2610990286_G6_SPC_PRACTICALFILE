/* Practical 25: Find transpose of a matrix using arrays. */
#include <stdio.h>
int main(void) {
    int rows, cols, matrix[10][10];
    printf("Enter rows and columns (1-10): ");
    if (scanf("%d %d",&rows,&cols)!=2 || rows<1 || rows>10 || cols<1 || cols>10) return 1;
    printf("Enter matrix elements:\n");
    for(int i=0;i<rows;i++) for(int j=0;j<cols;j++) if(scanf("%d",&matrix[i][j])!=1) return 1;
    printf("Transpose:\n");
    for(int j=0;j<cols;j++){for(int i=0;i<rows;i++)printf("%5d",matrix[i][j]);printf("\n");}
    return 0;
}