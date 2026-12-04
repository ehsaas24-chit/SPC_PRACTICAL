/* Practical 8 (Lectures 15-16): Ternary operator and type casting */
#include <stdio.h>

int main(void) {
    int a, b, c;
    float value = 12.75f;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    int largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest number = %d\n", largest);

    printf("Float value = %.2f\n", value);
    printf("After casting float to int = %d\n", (int)value);
    printf("Integer division 9/2 = %d\n", 9/2);
    printf("Floating-point division (float)9/2 = %.2f\n", (float)9/2);
    printf("Integer 65 cast to char = %c\n", (char)65);
    return 0;
}
