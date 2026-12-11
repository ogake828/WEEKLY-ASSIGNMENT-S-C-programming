#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//structure definition
struct Employee {
    char id[10];
    char name[50];
    char department[30];
    float basicSalary;
    float allowance;
};

//function definition
float calculateGrossSalary(struct Employee emp) {
    return emp.basicSalary + emp.allowance;
}

//Helper to remove Enter left by fgets
void removeNewline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

int main() {
    //Array declaration
    struct Employee employees[3];
    int i;
    char temp[20]; // for numbers

    //loop to input of Employee details
    for (i = 0; i < 3; i++) {
        printf("\nEnter details for Employee %d\n", i + 1);

        printf("Enter Employee ID: ");
        fgets(employees[i].id, sizeof(employees[i].id), stdin);
        removeNewline(employees[i].id);

        printf("Enter Employee Name: ");
        fgets(employees[i].name, sizeof(employees[i].name), stdin);
        removeNewline(employees[i].name);

        printf("Enter Department: ");
        fgets(employees[i].department, sizeof(employees[i].department), stdin);
        removeNewline(employees[i].department);

        printf("Enter Basic Salary: ");
        fgets(temp, sizeof(temp), stdin);
        employees[i].basicSalary = atof(temp);

        printf("Enter Allowance: ");
        fgets(temp, sizeof(temp), stdin);
        employees[i].allowance = atof(temp);
    }

    //another loop to display details with Gross Salary
    printf("\n_____________________________________________________\n");
    printf("            EMPLOYEE PAYROLL REPORT\n");
    printf("_______________________________________________________\n");
    printf("ID    Name            Department    Gross Salary (Ksh)\n");
    printf("_______________________________________________________\n");

    for (i = 0; i < 3; i++) {
        float gross = calculateGrossSalary(employees[i]);
        printf("%-5s %-15s %-13s %.2f\n",
               employees[i].id,
               employees[i].name,
               employees[i].department,
               gross);
    }
    printf("______________________________________________________\n");

    return 0;
}

\* 
State two advantages of using an array of structures instead of individual variables when storing employee records. (2 Marks)

1. Easy to manage many records:
   You can store all employees in one variable and use a loop to enter,
   search or display them, instead of creating separate variables like `emp1, emp2, emp3`.

2. Organized and less code: 
   All related data for one employee (ID, name, department, salary) stays together in one element, 
   making the program shorter, neater and easier to update.