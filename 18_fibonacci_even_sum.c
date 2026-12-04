/* Practical 18 (Lectures 35-36): First 10 Fibonacci numbers and sum of even numbers using loop control */
#include <stdio.h>

int main(void) {
    int first = 0, second = 1;
    printf("First 10 Fibonacci numbers:\n");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", first);
        int next = first + second;
        first = second;
        second = next;
    }

    int n, sum = 0;
    printf("\n\nEnter N to sum even numbers from 1 to N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) continue;
        sum += i;
    }
    printf("Sum of even numbers = %d\n", sum);
    return 0;
}
