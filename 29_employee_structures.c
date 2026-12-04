/* Practical 29 (Lectures 57-58): Store five employees using array of structures and array within structure */
#include <stdio.h>

struct Employee {
    int id;
    char name[40];
    float monthlySalary[3];
};

int main(void) {
    struct Employee employees[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee %d ID: ", i + 1);
        scanf("%d", &employees[i].id);
        printf("Name (one word): ");
        scanf("%39s", employees[i].name);
        for (int month = 0; month < 3; month++) {
            printf("Salary for month %d: ", month + 1);
            scanf("%f", &employees[i].monthlySalary[month]);
        }
    }

    printf("\nEmployee salary details\n");
    for (int i = 0; i < 5; i++) {
        float total = 0;
        for (int month = 0; month < 3; month++)
            total += employees[i].monthlySalary[month];
        printf("ID: %d  Name: %s  Three-month total: %.2f\n",
               employees[i].id, employees[i].name, total);
    }
    return 0;
}
