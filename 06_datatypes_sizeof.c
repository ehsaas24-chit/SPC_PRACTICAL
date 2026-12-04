/* Practical 6 (Lectures 11-12): Data types, type modifiers, sizeof and bitwise operations */
#include <stdio.h>

int main(void) {
    int i = 12;
    short int si = 5;
    long int li = 100000L;
    unsigned int ui = 20U;
    float f = 3.5f;
    double d = 8.25;
    char ch = 'C';

    printf("Values: %d %d %ld %u %.2f %.2f %c\n",
           i, si, li, ui, f, d, ch);
    printf("\nSizes in bytes:\n");
    printf("int: %zu, short: %zu, long: %zu\n",
           sizeof(i), sizeof(si), sizeof(li));
    printf("unsigned int: %zu, float: %zu, double: %zu, char: %zu\n",
           sizeof(ui), sizeof(f), sizeof(d), sizeof(ch));

    printf("\nBitwise operations on 12 and 10:\n");
    printf("12 & 10 = %d\n", 12 & 10);
    printf("12 | 10 = %d\n", 12 | 10);
    printf("12 ^ 10 = %d\n", 12 ^ 10);
    printf("12 << 1 = %d\n", 12 << 1);
    printf("12 >> 1 = %d\n", 12 >> 1);
    return 0;
}
