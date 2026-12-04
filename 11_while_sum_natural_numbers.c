/* Practical 11 (Lectures 21-22): Sum of first N natural numbers using while loop */
#include <stdio.h>

int main(void) {
    int n, i = 1;
    long long sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}
