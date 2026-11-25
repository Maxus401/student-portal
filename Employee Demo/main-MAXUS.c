#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char name[20];
    short yearOfBirth, currentYear, age;
    float basicSalary, allowance, grossSalary, tax, netSalary;
    int pfNo;

    printf("Enter employee's name: ");
    scanf("%19s", name);

    printf("Welcome %s.\n", name);

    printf("Enter the year %s was born: ", name);
    scanf("%hd", &yearOfBirth);

    printf("Enter PF No. for %s: ", name);
    scanf("%d", &pfNo);

    printf("Enter basic salary for %s: ", name);
    scanf("%f", &basicSalary);

    currentYear = 2026;
    age = currentYear - yearOfBirth;

    allowance = 5000.0f;
    grossSalary = basicSalary + allowance;
    tax = 0.3f * grossSalary;
    netSalary = grossSalary - tax;

    printf("\n=== Pay Slip ===\n");
    printf("Name: %s\nPF No: %d\n", name, pfNo);
    printf("Age: %hd\n", age);
    printf("Gross pay: %.2f\nNet pay: %.2f\n", grossSalary, netSalary);

    return 0;
}
