#include <stdio.h>

int main() {
    char name[50];
    float basicSalary, hra, da, grossSalary, incomeTax, netSalary;

    // Input employee details
    printf("Enter Employee Name: ");
    scanf("%s", name);

    printf("Enter Basic Salary: ");
    scanf("%f", &basicSalary);

    // Salary calculations using arithmetic operators
    hra = 0.20 * basicSalary;          // HRA = 20% of basic salary
    da = 0.10 * basicSalary;           // DA = 10% of basic salary
    grossSalary = basicSalary + hra + da;
    incomeTax = 0.05 * grossSalary;    // Income Tax = 5% of gross salary
    netSalary = grossSalary - incomeTax;

    // Display results
    printf("\n--- Salary Slip ---\n");
    printf("Employee Name   : %s\n", name);
    printf("Basic Salary    : %.2f\n", basicSalary);
    printf("HRA (20%%)       : %.2f\n", hra);
    printf("DA (10%%)        : %.2f\n", da);
    printf("Gross Salary    : %.2f\n", grossSalary);
    printf("Income Tax (5%%) : %.2f\n", incomeTax);
    printf("Net Salary      : %.2f\n", netSalary);

    return 0;
}