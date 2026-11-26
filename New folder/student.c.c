#include <stdio.h>
#include <string.h>

/* strcmp is declared in string.h. */

int main()
{
    char name[25];
    char email[50];
    char faculty[50];
    char programme[50];

    int age;
    int number;
    int phonenumber;
    int year;
    int fee_paid;
    printf("Enter your name,first,middle,last:");
    fgets(name, sizeof(name), stdin);
    printf("Enter your age:");
    scanf("  %d", &age);

    if (age < 20)
    {
        printf("You are not an adult, the program is for adults only\n");
    }
    else
    {
        printf("Welcome to the program\n");
        printf("Enter your National Id Number:");
        scanf("%d", &number);
        printf("Enter your phone number:");
        scanf("%d", &phonenumber);
        printf("Enter your email:");
        scanf("%s", email);
        printf("Enter your faculty:");
        scanf("%s", faculty);
        printf("selected name is %s\n", name);
        printf("selected email is %s\n", email);

        printf("Enter your programme:\n");
        scanf("%s", programme);
        printf("Enter year of study:\n");
        scanf("%d", &year);

        


        printf("A 10%% fee must be paid before the student can register for courses\n");
        printf("Enter the amount of fee paid:\n");
        scanf("%d", &fee_paid);

        if (strcmp(programme, "Engineering") == 0 && fee_paid >= 25000)
        {
            printf("you are eligible to register for courses\n");
            printf("Login to the student portal to register for units with your admission number as your username and your National Id Number as your password\n");
        }
        else if (strcmp(programme, "Medicine") == 0 && fee_paid >= 30000)
        {
            printf("you are eligible to register for courses\n");
            printf("Login to the student portal to register for units with your admission number as your username and your National Id Number as your password\n");
        }
        else if (strcmp(programme, "Law") == 0 && fee_paid >= 20000)
        {
            printf("you are eligible to register for courses\n");
            printf("Login to the student portal to register for units with your admission number as your username and your National Id Number as your password\n");
        }
        else
        {
            printf("you are not eligible to register for courses\n");
            printf("Please pay the required fee to be eligible to register for courses\n");
        }
    }

    return 0;
}

