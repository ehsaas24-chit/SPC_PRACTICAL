/* Practical 19 (Lectures 37-38): Display prime numbers between intervals using function */
#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main(void) {
    int start, end;
    printf("Enter starting and ending numbers: ");
    scanf("%d %d", &start, &end);
    if (start > end) {
        int temp = start; start = end; end = temp;
    }

    printf("Prime numbers between %d and %d:\n", start, end);
    for (int n = start; n <= end; n++) {
        if (isPrime(n)) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
