/* Practical 17 (Lectures 33-34): Print number patterns */
#include <stdio.h>

int main(void) {
    int rows;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("\nSequential number pattern:\n");
    int value = 1;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", value++);
        printf("\n");
    }

    printf("\nMultiplication table pattern:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= rows; j++) printf("%4d", i*j);
        printf("\n");
    }
    return 0;
}
