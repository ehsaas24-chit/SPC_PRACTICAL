/* Practical 7 (Lectures 13-14): Arithmetic, relational, logical, assignment, increment and bitwise operators */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nArithmetic:\na+b = %d\na-b = %d\na*b = %d\n", a+b, a-b, a*b);
    if (b != 0) printf("a/b = %.2f\n", (float)a / b);
    else printf("a/b is undefined because b is zero.\n");

    printf("\nRelational:\na>b = %d\na==b = %d\na!=b = %d\n", a>b, a==b, a!=b);
    printf("\nLogical:\n(a>0 && b>0) = %d\n(a>0 || b>0) = %d\n!(a>0) = %d\n",
           a>0 && b>0, a>0 || b>0, !(a>0));

    a += 2;
    printf("\nAfter a += 2: %d\n", a);
    printf("b++ gives: %d\n", b++);
    printf("After increment, b = %d\n", b);
    printf("\nBitwise:\na & b = %d\na | b = %d\na ^ b = %d\n", a&b, a|b, a^b);
    return 0;
}
