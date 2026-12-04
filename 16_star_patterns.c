/* Practical 16 (Lectures 31-32): Print star patterns */
#include <stdio.h>

int main(void) {
    int rows;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("\nPattern A:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }

    printf("\nPattern B:\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) printf("  ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
