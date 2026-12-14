/* Practical 21: Demonstrate auto, static, register and extern storage classes. */
#include <stdio.h>
int globalCount = 10;
void showStatic(void) {
    static int calls = 0;
    calls++;
    printf("Static variable, function call %d\n", calls);
}
int main(void) {
    auto int localValue = 5;
    register int fastValue = 7;
    extern int globalCount;
    printf("auto local variable = %d\n", localValue);
    printf("register variable = %d\n", fastValue);
    printf("extern global variable = %d\n", globalCount);
    showStatic();
    showStatic();
    return 0;
}