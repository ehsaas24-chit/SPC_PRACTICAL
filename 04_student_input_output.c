/* Practical 4 (Lectures 7-8): Input name, age and marks; formatted output */
#include <stdio.h>

int main(void) {
    char name[60];
    int age;
    float marks1, marks2, marks3;

    printf("Enter student name: ");
    scanf(" %59[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    printf("\n----- Student Details -----\n");
    printf("%-18s: %s\n", "Name", name);
    printf("%-18s: %d\n", "Age", age);
    printf("%-18s: %.2f, %.2f, %.2f\n", "Subject marks",
           marks1, marks2, marks3);
    printf("%-18s: %.2f\n", "Total", marks1 + marks2 + marks3);
    return 0;
}
