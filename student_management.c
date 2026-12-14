
#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[50];
    int choice, count = 0, search, found;

    do
    {
        printf("\n===== STUDENT MANAGEMENT =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            if (count >= 50)
            {
                printf("Storage full!\n");
                break;
            }

            printf("Enter roll number: ");
            scanf("%d", &s[count].roll);

            printf("Enter name: ");
            scanf(" %49[^\n]", s[count].name);

            printf("Enter marks: ");
            scanf("%f", &s[count].marks);

            count++;
            printf("Student added successfully!\n");
            break;

        case 2:
            for (int i = 0; i < count; i++)
            {
                printf("\nRoll: %d\n", s[i].roll);
                printf("Name: %s\n", s[i].name);
                printf("Marks: %.2f\n", s[i].marks);
            }
            if (count == 0)
                printf("No records found.\n");
            break;

        case 3:
            printf("Enter roll number to search: ");
            scanf("%d", &search);

            found = 0;

            for (int i = 0; i < count; i++)
            {
                if (s[i].roll == search)
                {
                    printf("Name: %s\n", s[i].name);
                    printf("Marks: %.2f\n", s[i].marks);
                    found = 1;
                    break;
                }
            }

            if (!found)
                printf("Student not found!\n");
            break;

        case 4:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}
