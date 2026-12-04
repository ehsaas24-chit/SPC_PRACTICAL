/* Practical 14 (Lectures 27-28): Generate Fibonacci series */
#include <stdio.h>

int main(void) {
    int n;
    unsigned long long first = 0, second = 1;
    printf("Enter number of terms (1-90): ");
    scanf("%d", &n);
    if (n < 1 || n > 90) {
        printf("Enter a value from 1 to 90.\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        printf("%llu ", first);
        unsigned long long next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
