/* Practical 13 (Lectures 25-26): Count digits and print reverse of a number */
#include <stdio.h>

int main(void) {
    long long n, temp, reverse = 0;
    int count = 0;
    printf("Enter a non-negative integer: ");
    scanf("%lld", &n);
    if (n < 0) {
        printf("Enter a non-negative integer.\n");
        return 0;
    }

    temp = n;
    do {
        count++;
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    } while (temp != 0);

    printf("Number of digits = %d\n", count);
    printf("Reverse = %lld\n", reverse);
    return 0;
}
