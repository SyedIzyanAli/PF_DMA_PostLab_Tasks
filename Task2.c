#include <stdio.h>
#include <stdlib.h>

struct Employee{
    int employeeID;
    float salary;
};

int main(void){
    struct Employee *employees;
    int n, i;
    float totalSalary = 0;
    float averageSalary;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n <= 0)
        return 1;

    employees = calloc(n, sizeof(struct Employee));

    if (employees == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < n; i++){
        printf("\nEmployee %d\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &employees[i].employeeID);

        printf("Enter Salary: ");
        scanf("%f", &employees[i].salary);

        totalSalary += employees[i].salary;
    }

    averageSalary = totalSalary / n;

    printf("\n--- Employee Payroll Records ---\n");

    for (i = 0; i < n; i++){
        printf("\nEmployee ID: %d\n", employees[i].employeeID);
        printf("Salary: %.2f\n", employees[i].salary);
    }

    printf("\nTotal Salary Expenditure: %.2f\n", totalSalary);
    printf("Average Salary: %.2f\n", averageSalary);

    free(employees);

    return 0;
}