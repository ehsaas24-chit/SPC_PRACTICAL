/* Practical 5 (Lectures 9-10): Variables of different types and constants */
#include <stdio.h>

#define PI 3.14159

int main(void) {
    int age = 18;
    float percentage = 86.5f;
    char grade = 'A';
    const int DAYS_IN_WEEK = 7;
    const float radius = 3.0f;

    printf("Integer age: %d\n", age);
    printf("Float percentage: %.2f\n", percentage);
    printf("Character grade: %c\n", grade);
    printf("Days in a week: %d\n", DAYS_IN_WEEK);
    printf("Area of circle: %.2f\n", PI * radius * radius);
    return 0;
}
