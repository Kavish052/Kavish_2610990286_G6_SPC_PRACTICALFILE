#include <stdio.h>
int main(void)
{
    int marks, grade;
    printf("Enter marks (0-100): ");
    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100)
    {
        printf("Invalid marks.\n");
        return 1;
    }
    if (marks >= 90) grade = 1;
    else if (marks >= 80) grade = 2;
    else if (marks >= 70) grade = 3;
    else if (marks >= 60) grade = 4;
    else if (marks >= 40) grade = 5;
    else grade = 6;

    switch (grade)
    {
        case 1: printf("Grade: A - Excellent\n"); break;
        case 2: printf("Grade: B - Very Good\n"); break;
        case 3: printf("Grade: C - Good\n"); break;
        case 4: printf("Grade: D - Satisfactory\n"); break;
        case 5: printf("Grade: E - Pass\n"); break;
        default: printf("Grade: F - Fail\n");
    }
    return 0;
}