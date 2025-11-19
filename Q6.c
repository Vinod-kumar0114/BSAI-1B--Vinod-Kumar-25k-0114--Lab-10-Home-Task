#include <stdio.h>
#include <string.h>

int main()
{
    char name[5][20];
    int marks[5];
    float sum = 0;                
    int highestmarks = 0;

    for (int i = 0; i < 5; i++)
    {
        printf("Enter name of student %d: ", i + 1);
        scanf("%19s", name[i]);    

        printf("Enter marks: ");
        scanf("%d", &marks[i]);

        sum += marks[i];

        if (marks[i] > marks[highestmarks])
        {
            highestmarks = i;
        }
    }

    printf("\n\nStudent Marks:\n");
    printf("+----------------------+--------+\n");
    printf("| Name                 | Marks  |\n");
    printf("+----------------------+--------+\n");

    for (int i = 0; i < 5; i++)
    {
        printf("| %-20s | %6d |\n", name[i], marks[i]);
    }

    printf("+----------------------+--------+\n");

    float average = sum / 5;

    printf("\nHighest Scorer: %s with %d marks\n", name[highestmarks], marks[highestmarks]);
    printf("Average Marks: %.2f\n", average);

    return 0;
}
