
#include <stdio.h>

void display(char board[3][3])
{
    printf("\n");

    for (int i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c\n",
               board[i][0], board[i][1], board[i][2]);

        if (i < 2)
            printf("---|---|---\n");
    }
}

int checkWin(char b[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        if (b[i][0] == b[i][1] &&
            b[i][1] == b[i][2])
            return 1;

        if (b[0][i] == b[1][i] &&
            b[1][i] == b[2][i])
            return 1;
    }

    if (b[0][0] == b[1][1] &&
        b[1][1] == b[2][2])
        return 1;

    if (b[0][2] == b[1][1] &&
        b[1][1] == b[2][0])
        return 1;

    return 0;
}

int main()
{
    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}};

    int choice, row, col;
    char player = 'X';

    for (int turn = 0; turn < 9; turn++)
    {
        display(board);

        printf("Player %c, enter position (1-9): ", player);
        scanf("%d", &choice);

        if (choice < 1 || choice > 9 ||
            board[(choice - 1) / 3][(choice - 1) % 3] == 'X' ||
            board[(choice - 1) / 3][(choice - 1) % 3] == 'O')
        {
            printf("Invalid position! Try again.\n");
            turn--;
            continue;
        }

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        board[row][col] = player;

        if (checkWin(board))
        {
            display(board);
            printf("Player %c wins!\n", player);
            return 0;
        }

        player = (player == 'X') ? 'O' : 'X';
    }

    display(board);
    printf("Match Draw!\n");

    return 0;
}
