/* Practical 10: Grade calculation using if-else ladder and switch-case. */
#include <stdio.h>
int main(void) {
    float marks;
    int gradeCode;
    printf("Enter marks (0-100): ");
    if (scanf("%f", &marks) != 1 || marks < 0 || marks > 100) {
        printf("Invalid marks.\n"); return 1;
    }
    if (marks >= 90) gradeCode = 1;
    else if (marks >= 80) gradeCode = 2;
    else if (marks >= 70) gradeCode = 3;
    else if (marks >= 60) gradeCode = 4;
    else if (marks >= 50) gradeCode = 5;
    else gradeCode = 6;
    switch (gradeCode) {
        case 1: printf("Grade A+: Outstanding\n"); break;
        case 2: printf("Grade A: Excellent\n"); break;
        case 3: printf("Grade B: Very Good\n"); break;
        case 4: printf("Grade C: Good\n"); break;
        case 5: printf("Grade D: Pass\n"); break;
        default: printf("Grade F: Needs Improvement\n");
    }
    return 0;
}