/* Practical 26 (Lectures 51-52): Store student details in array of structures and display */
#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[50];
    int n;

    printf("Enter number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) return 0;

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d roll number: ", i + 1);
        scanf("%d", &students[i].rollNumber);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent Records\n");
    printf("%-12s %-25s %-10s\n", "Roll No.", "Name", "Marks");
    for (int i = 0; i < n; i++)
        printf("%-12d %-25s %-10.2f\n",
               students[i].rollNumber, students[i].name, students[i].marks);
    return 0;
}
