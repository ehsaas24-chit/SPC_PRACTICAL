/* Practical 22 (Lectures 43-44): Student marks statistics and 2D matrix addition */
#include <stdio.h>

int main(void) {
    int n, marks[100], total = 0, highest, lowest;
    printf("Enter number of students (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;

    for (int i = 0; i < n; i++) {
        printf("Marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
    highest = lowest = marks[0];
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Average = %.2f, Highest = %d, Lowest = %d\n",
           (float)total/n, highest, lowest);

    int a[10][10], b[10][10], r, c;
    printf("\nEnter rows and columns for matrix addition (max 10): ");
    scanf("%d %d", &r, &c);
    if (r < 1 || r > 10 || c < 1 || c > 10) return 0;

    printf("Enter first matrix:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%d", &b[i][j]);

    printf("Sum matrix:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}
