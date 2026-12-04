/* Practical 12 (Lectures 23-24): Check Armstrong number using loop */
#include <stdio.h>

int main(void) {
    int n, temp, digits = 0, sum = 0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Enter a non-negative integer.\n");
        return 0;
    }

    temp = n;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;
    do {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) power *= digit;
        sum += power;
        temp /= 10;
    } while (temp != 0);

    if (sum == n) printf("%d is an Armstrong number.\n", n);
    else printf("%d is not an Armstrong number.\n", n);
    return 0;
}
