#include <stdio.h>

int main(void)
{
    float fee_balance;
    char name[20], unitName[30];
    int mark;

    printf("Enter student name: ");
    scanf("%19s", name);
    printf("Enter unit name: ");
    scanf("%29s", unitName);
    printf("Enter marks scored by %s in %s: ", name, unitName);
    scanf("%d", &mark);
    printf("Enter fee balance: ");
    scanf("%f", &fee_balance);

    if (mark < 0 || mark > 100) {
        printf("Invalid mark.\n");
    } else if (mark < 40) {
        printf("%s, you failed in %s.\n", name, unitName);
        printf("You missed the pass mark by %d marks.\n", 40 - mark);
    } else if (mark < 50) {
        printf("%s, you passed in %s.\n", name, unitName);
    } else if (mark < 60) {
        printf("You passed with grade C.\n");
    } else if (mark < 70) {
        printf("You passed with grade B.\n");
    } else {
        printf("You passed with grade A.\n");
    }

    if (fee_balance > 0) {
        printf("Clear your fee balance of %.2f.\n", fee_balance);
    }

    return 0;
}
