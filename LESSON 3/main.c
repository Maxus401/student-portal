#include <stdio.h>

int main() {
    int sum1, sum2, sum = 0;
    do {
        printf("Enter a number.\n");
        scanf("%d", &sum1);
        printf("Enter a second number.\n");
        scanf("%d", &sum2);
        sum = sum1 + sum2;
        printf("Sum of %d and %d is %d\n", sum1, sum2, sum);
    }
    while (sum < 100);
    printf("End of program.\n");

    return 0;
}


int main() {
    int num1, num2, sum;//variable declaration
    sum=0;// initiazed sum
    while (sum<100)
    {
        printf("Enter a number.\n");
        scanf("%d", &num1);
        printf("Enter a second number.\n");
        scanf("%d", &num2);
        sum = num1 + num2;
        printf("Sum of %d and %d is %d\n", num1, num2, sum);

    }
    printf("End of program.\n");
    return 0;
}




