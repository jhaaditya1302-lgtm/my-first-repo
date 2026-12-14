
#include <stdio.h>

int main()
{
    int choice;
    double a, b;

    do
    {
        printf("\n===== CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Square\n");
        printf("0. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 6)
        {
            printf("Enter first number: ");
            scanf("%lf", &a);

            if (choice != 6)
            {
                printf("Enter second number: ");
                scanf("%lf", &b);
            }
        }

        switch (choice)
        {
        case 1:
            printf("Result: %.2lf\n", a + b);
            break;
        case 2:
            printf("Result: %.2lf\n", a - b);
            break;
        case 3:
            printf("Result: %.2lf\n", a * b);
            break;
        case 4:
            if (b != 0)
                printf("Result: %.2lf\n", a / b);
            else
                printf("Cannot divide by zero!\n");
            break;
        case 5:
            if ((int)b != 0)
                printf("Result: %d\n", (int)a % (int)b);
            else
                printf("Cannot divide by zero!\n");
            break;
        case 6:
            printf("Square: %.2lf\n", a * a);
            break;
        case 0:
            printf("Calculator closed.\n");
            break;
        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}
