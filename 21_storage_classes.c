/* Practical 21 (Lectures 41-42): auto, static, register and extern storage classes */
#include <stdio.h>

int globalValue = 100;

void showCounters(void) {
    auto int automaticCount = 0;
    static int staticCount = 0;
    automaticCount++;
    staticCount++;
    printf("auto count = %d, static count = %d\n",
           automaticCount, staticCount);
}

void showExtern(void) {
    extern int globalValue;
    printf("extern globalValue = %d\n", globalValue);
}

int main(void) {
    register int i;
    showCounters();
    showCounters();
    showCounters();

    showExtern();
    printf("register loop: ");
    for (i = 1; i <= 5; i++) printf("%d ", i);
    printf("\n");
    return 0;
}
