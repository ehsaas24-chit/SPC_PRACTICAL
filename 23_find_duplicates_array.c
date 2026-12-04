/* Practical 23 (Lectures 45-46): Find all duplicate values in an integer array */
#include <stdio.h>

int main(void) {
    int a[100], n, found = 0;
    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Duplicate values: ");
    for (int i = 0; i < n; i++) {
        int seenBefore = 0, appearsAgain = 0;
        for (int j = 0; j < i; j++)
            if (a[j] == a[i]) seenBefore = 1;
        for (int j = i + 1; j < n; j++)
            if (a[j] == a[i]) appearsAgain = 1;

        if (!seenBefore && appearsAgain) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
