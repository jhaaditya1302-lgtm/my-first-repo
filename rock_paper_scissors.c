
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int user, computer;
    int userScore = 0, computerScore = 0;

    srand(time(NULL));

    printf("===== ROCK PAPER SCISSORS =====\n");
    printf("1. Rock\n2. Paper\n3. Scissors\n");

    for (int i = 1; i <= 5; i++)
    {
        printf("\nRound %d\n", i);
        printf("Enter your choice: ");
        scanf("%d", &user);

        if (user < 1 || user > 3)
        {
            printf("Invalid choice! Try again.\n");
            i--;
            continue;
        }

        computer = rand() % 3 + 1;

        printf("Computer chose: %d\n", computer);

        if (user == computer)
        {
            printf("Draw!\n");
        }
        else if ((user == 1 && computer == 3) ||
                 (user == 2 && computer == 1) ||
                 (user == 3 && computer == 2))
        {
            printf("You win this round!\n");
            userScore++;
        }
        else
        {
            printf("Computer wins this round!\n");
            computerScore++;
        }
    }

    printf("\n===== FINAL SCORE =====\n");
    printf("Your score: %d\n", userScore);
    printf("Computer score: %d\n", computerScore);

    if (userScore > computerScore)
        printf("YOU WON THE GAME!\n");
    else if (userScore < computerScore)
        printf("COMPUTER WON THE GAME!\n");
    else
        printf("MATCH DRAW!\n");

    return 0;
}
