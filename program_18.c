#include <stdio.h>

int main()
{
    int marks[5];
    int index;
    int total = 0;
    float percent;
    int isFail = 0;

    printf("Enter marks of 5 subjects:\n");

    for (index = 0; index < 5; index++)
    {
        scanf("%d", &marks[index]);

        if (marks[index] < 35)
        {
            isFail = 1;
        }

        total = total + marks[index];
    }

    percent = total / 5.0;

    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f", percent);

    if (isFail == 1)
    {
        printf("\nResult: FAIL");
    }
    else
    {
        if (percent >= 60)
            printf("\nDivision: I Division");
        else if (percent >= 45)
            printf("\nDivision: II Division");
        else if (percent >= 35)
            printf("\nDivision: III Division");
        else
            printf("\nResult: FAIL");
    }

    return 0;
}
