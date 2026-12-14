
#include <stdio.h>

int main()
{
    char questions[5][100] = {
        "Which language is known as the mother of many languages?",
        "Who developed C language?",
        "What does CPU stand for?",
        "Which symbol ends a C statement?",
        "Which function starts a C program?"};

    char options[5][4][50] = {
        {"Java", "C", "Python", "HTML"},
        {"Dennis Ritchie", "James Gosling", "Bjarne Stroustrup", "Guido"},
        {"Central Processing Unit", "Computer Personal Unit", "Control Program Unit", "Central Power Unit"},
        {".", ",", ";", ":"},
        {"start()", "main()", "run()", "begin()"}};

    int answers[5] = {2, 1, 1, 3, 2};
    int choice, score = 0;

    printf("===== C PROGRAMMING QUIZ =====\n");

    for (int i = 0; i < 5; i++)
    {
        printf("\nQ%d. %s\n", i + 1, questions[i]);

        for (int j = 0; j < 4; j++)
        {
            printf("%d. %s\n", j + 1, options[i][j]);
        }

        printf("Your answer: ");
        scanf("%d", &choice);

        if (choice == answers[i])
        {
            printf("Correct answer!\n");
            score++;
        }
        else
        {
            printf("Wrong answer!\n");
            printf("Correct option: %d\n", answers[i]);
        }
    }

    printf("\n===== QUIZ RESULT =====\n");
    printf("Your score: %d/5\n", score);
    printf("Percentage: %.2f%%\n", score * 20.0);

    if (score == 5)
        printf("Excellent!\n");
    else if (score >= 3)
        printf("Good job!\n");
    else
        printf("Keep practising!\n");

    return 0;
}
