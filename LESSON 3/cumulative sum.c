#include <stdio.h>

int main(void)
{
    int num1, num2, num13, cumulative_sum = 0;

    do
    {
        printf("Enter a number.\n");
        scanf("%d", &num1);

        printf("Enter a second number.\n");
        scanf("%d", &num2);

        cumulative_sum = num1 + num2;
        printf("Sum of %d and %d is %d\n", num1, num2, cumulative_sum);
    } while (cumulative_sum < 100);
    {
        printf("since the sum is less tha 100,enter another number.\n");
        scanf("%d", &num13);
        printf("the new sum is %d\n");
    }

    printf("End of program.\n");
    return 0;
}