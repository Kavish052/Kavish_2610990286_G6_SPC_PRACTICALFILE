/* Practical 5: Variables of different types, constants and scope. */
#include <stdio.h>
#define COLLEGE "Chitkara University"
int main(void) {
    int age = 18;
    float cgpa = 8.25f;
    char section = 'G';
    const int SEMESTER = 1;
    printf("College: %s\nAge: %d\nCGPA: %.2f\n", COLLEGE, age, cgpa);
    printf("Section: %c\nSemester: %d\n", section, SEMESTER);
    {
        int localValue = 100;
        printf("Block-scope variable: %d\n", localValue);
    }
    return 0;
}