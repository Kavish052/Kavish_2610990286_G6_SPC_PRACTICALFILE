/* Practical 4: Input and formatted display of student details. */
#include <stdio.h>
int main(void) {
    char name[60];
    int age;
    float m1, m2, m3;
    printf("Enter your full name: ");
    if (scanf(" %59[^\n]", name) != 1) return 1;
    printf("Enter age: ");
    if (scanf("%d", &age) != 1) return 1;
    printf("Enter marks in three subjects: ");
    if (scanf("%f %f %f", &m1, &m2, &m3) != 3) return 1;
    printf("\n--- Student Details ---\nName: %s\nAge: %d\n", name, age);
    printf("Marks: %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total: %.2f / 300\n", m1 + m2 + m3);
    printf("Average: %.2f\n", (m1 + m2 + m3) / 3.0f);
    return 0;
}