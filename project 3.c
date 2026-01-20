#include <stdio.h>

struct student
{
    int roll;
    char name[30];
    int marks[5];
    int total;
    float avg;
};

int main()
{
    struct student s[10], temp;
    int i, j, k;
    int maxMarks;
    int maxIndex;

    /* Input Data */
    for (i = 0; i < 10; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;

        for (j = 0; j < 5; j++)
        {
            printf("Marks of subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total = s[i].total + s[i].marks[j];
        }

        s[i].avg = s[i].total / 5.0;
    }

    /* Display Result Table */
    printf("\n\n----- RESULT SYSTEM -----\n");
    printf("Roll\tName\tTotal\tAverage\n");

    for (i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\t%.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].avg);
    }

    /* Sorting for Ranking (Descending Average) */
    for (i = 0; i < 9; i++)
    {
        for (j = i + 1; j < 10; j++)
        {
            if (s[i].avg < s[j].avg)
            {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    /* Top 3 Rankers */
    printf("\n--- Top 3 Rank Students ---\n");
    for (i = 0; i < 3; i++)
    {
        printf("Rank %d: %s (Average = %.2f)\n",
               i + 1, s[i].name, s[i].avg);
    }

    /* Highest Marks in Each Subject */
    printf("\n--- Highest Marks in Each Subject ---\n");

    for (j = 0; j < 5; j++)
    {
        maxMarks = s[0].marks[j];
        maxIndex = 0;

        for (i = 1; i < 10; i++)
        {
            if (s[i].marks[j] > maxMarks)
            {
                maxMarks = s[i].marks[j];
                maxIndex = i;
            }
        }

        printf("Subject %d: %s (%d marks)\n",
               j + 1, s[maxIndex].name, maxMarks);
    }

    return 0;
}