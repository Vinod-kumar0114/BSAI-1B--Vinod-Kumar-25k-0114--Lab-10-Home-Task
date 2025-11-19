#include <stdio.h>
#include <string.h>

int main()
{
    char students[4][20] = {"Alice", "Bob", "Charlie", "Diana"};
    char courses[4][10][20] = {
        {"PF", "AP", "FE", "Calculus", ""},
        {"Calulus", "ICT", "FE", " ", " "},
        {"Calculus", "PF", "ICT", "FE", ""},
        {"Ethics", "FE", "PF", "", ""}};

    printf("---- Student Course List ----\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%s is taking: ", students[i]);
        for (int j = 0; j < 8 && courses[i][j][0] != '\0'; j++)
        {
            printf("%s  ", courses[i][j]);
        }
        printf("\n");
    }

    char searchCourse[20];
    printf("\nEnter a course to search: ");
    scanf("%s", searchCourse);

    printf("Students taking %s: ", searchCourse);
    int found = 0;
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 8 && courses[i][j][0] != '\0'; j++)
        {
            if (strcmp(courses[i][j], searchCourse) == 0)
            {
                printf("%s  ", students[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found)
        printf("None");

    printf("\n\n---- Overloaded Students (more than 3 courses) ----\n");
    for (int i = 0; i < 4; i++)
    {
        int count = 0;

        for (int j = 0; j < 8 && courses[i][j][0] != '\0'; j++)
        {
            count++;
        }

        if (count > 3)
        {
            printf("%s (Registered for %d courses)\n", students[i], count);
        }
    }

    return 0;
}
