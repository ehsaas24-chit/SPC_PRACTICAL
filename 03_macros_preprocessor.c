/* Practical 3 (Lectures 5-6): Macros and preprocessor directives */
#include <stdio.h>
#define PI 3.14159
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x))

int main(void) {
    const int MAX_MARKS = 100;
    int number = 5;

    printf("College: %s\n", COLLEGE);
    printf("PI: %.5f\n", PI);
    printf("Maximum marks: %d\n", MAX_MARKS);
    printf("Square of %d: %d\n", number, SQUARE(number));
    return 0;
}
