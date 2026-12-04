/* Practical 30 (Lectures 59-60): Menu-driven string functions */
#include <stdio.h>
#include <string.h>

int main(void) {
    char first[100], second[100], result[205];
    int choice;

    printf("Enter first word: ");
    scanf("%99s", first);
    printf("Enter second word: ");
    scanf("%99s", second);

    printf("\nString Functions Menu\n");
    printf("1. strlen - find length\n");
    printf("2. strcpy - copy string\n");
    printf("3. strcat - concatenate strings\n");
    printf("4. strcmp - compare strings\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of first string = %zu\n", strlen(first));
            break;
        case 2:
            strcpy(result, first);
            printf("Copied string = %s\n", result);
            break;
        case 3:
            strcpy(result, first);
            strcat(result, second);
            printf("Concatenated string = %s\n", result);
            break;
        case 4: {
            int comparison = strcmp(first, second);
            if (comparison == 0) printf("Both strings are equal.\n");
            else if (comparison < 0) printf("First string comes before second.\n");
            else printf("First string comes after second.\n");
            break;
        }
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}
