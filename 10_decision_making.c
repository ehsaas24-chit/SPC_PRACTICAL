/* Practical 10 (Lectures 19-20): Grade calculation using if-else ladder and switch-case */
#include <stdio.h>

int main(void) {
    float marks;
    int gradeCode;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);
    if (marks < 0 || marks > 100) {
        printf("Invalid marks.\n");
    } else if (marks >= 90) {
        printf("If-else result: A+\n");
    } else if (marks >= 80) {
        printf("If-else result: A\n");
    } else if (marks >= 70) {
        printf("If-else result: B\n");
    } else if (marks >= 60) {
        printf("If-else result: C\n");
    } else if (marks >= 50) {
        printf("If-else result: D\n");
    } else if (marks >= 40) {
        printf("If-else result: E\n");
    } else {
        printf("If-else result: F\n");
    }

    printf("\nSwitch grade code (1=A, 2=B, 3=C, 4=D, 5=F): ");
    scanf("%d", &gradeCode);
    switch (gradeCode) {
        case 1: printf("Switch result: A\n"); break;
        case 2: printf("Switch result: B\n"); break;
        case 3: printf("Switch result: C\n"); break;
        case 4: printf("Switch result: D\n"); break;
        case 5: printf("Switch result: F\n"); break;
        default: printf("Invalid grade code.\n");
    }
    return 0;
}
