#include <stdio.h>

int main(void)
{
    const int secret_number = 5;
    const int max_attempts = 3;
    int guess;

    printf("Welcome to the game\n");

    for (int attempt = 1; attempt <= max_attempts; attempt++)
    {
        printf("Enter a number of your choice: ");
        scanf("%d", &guess);

        if (secret_number == guess)
        {
            printf("Your guess is right.\nGame is over.\n");
            break;
        }

        printf("You missed the secret number.\nTry again.\n");
    }

    return 0;
}
