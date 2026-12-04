/* Practical 25 (Lectures 49-50): Find transpose of a matrix */
#include <stdio.h>

int main(void) {
    int a[10][10], rows, cols;
    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) return 0;

    printf("Enter matrix elements:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) scanf("%d", &a[i][j]);

    printf("Transpose:\n");
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}
