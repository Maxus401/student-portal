#include <stdio.h>

int main()
{
    char firstName, middleName, lastName;
    double basicSalary, houseAllowance, travellingAllowance;
    double grossSalary, tax = 0.0;

    printf("Enter your first, middle, and last initials: ");
    if (scanf(" %c %c %c", &firstName, &middleName, &lastName) != 3)
    {
        return 1;
    }

    printf("Enter your basic salary: ");
    if (scanf("%lf", &basicSalary) != 1)
    {
        return 1;
    }

    houseAllowance = basicSalary * 0.30;
    travellingAllowance = basicSalary * 0.40;
    grossSalary = basicSalary + houseAllowance + travellingAllowance;

    if (grossSalary >= 20000.0)
    {
        tax = grossSalary * 0.30;
    }

    printf("Employee: %c %c %c\n", firstName, middleName, lastName);
    printf("House allowance: %.2f\n", houseAllowance);
    printf("Travelling allowance: %.2f\n", travellingAllowance);
    printf("Gross salary: %.2f\n", grossSalary);
    printf("Tax: %.2f\n", tax);

    return 0;
}