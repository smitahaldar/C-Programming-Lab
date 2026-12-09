#include <stdio.h>

struct Employee {
    int empId;
    char name[50];
    float salary;
};

int main(void) {
    struct Employee employees[50];
    int n;
    int i;

    printf("Enter number of employees (1 to 50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Please enter a number from 1 to 50.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &employees[i].empId);

        printf("Name: ");
        scanf(" %49[^\n]", employees[i].name);

        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    printf("\n--- Employee Details ---\n");

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", employees[i].empId);
        printf("Name: %s\n", employees[i].name);
        printf("Salary: %.2f\n", employees[i].salary);
    }

    return 0;
}
