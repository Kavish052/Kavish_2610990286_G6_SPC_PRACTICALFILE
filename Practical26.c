/* Practical 26: Store and display multiple students using an array of structures. */
#include <stdio.h>
struct Student { int roll; char name[50]; float marks; };
int main(void) {
    struct Student students[50];
    int n;
    printf("Enter number of students (1-50): ");
    if(scanf("%d",&n)!=1 || n<1 || n>50) return 1;
    for(int i=0;i<n;i++){
        printf("\nStudent %d roll number: ",i+1);
        if(scanf("%d",&students[i].roll)!=1) return 1;
        printf("Name: ");
        if(scanf(" %49[^\n]",students[i].name)!=1) return 1;
        printf("Marks: ");
        if(scanf("%f",&students[i].marks)!=1) return 1;
    }
    printf("\n--- Student Records ---\n");
    for(int i=0;i<n;i++)
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               students[i].roll,students[i].name,students[i].marks);
    return 0;
}