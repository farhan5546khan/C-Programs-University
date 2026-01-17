#include <stdio.h>

struct learner
{
    int rollCode;
    char fullName[30];
    float marksAvg;
};

int main()
{
    struct learner classData[5];
    int counter;
    int searchRoll;
    int foundFlag = 0;

    printf("Enter details of 5 students:\n");

    for (counter = 0; counter < 5; counter++)
    {
        printf("\nStudent %d\n", counter + 1);

        printf("Roll No: ");
        scanf("%d", &classData[counter].rollCode);

        printf("Name: ");
        scanf(" %[^\n]", classData[counter].fullName);

        printf("Average Marks: ");
        scanf("%f", &classData[counter].marksAvg);
    }

    printf("\nEnter roll number to search: ");
    scanf("%d", &searchRoll);

    for (counter = 0; counter < 5; counter++)
    {
        if (classData[counter].rollCode == searchRoll)
        {
            printf("\nStudent Record Found\n");
            printf("Roll No: %d\n", classData[counter].rollCode);
            printf("Name: %s\n", classData[counter].fullName);
            printf("Average Marks: %.2f\n", classData[counter].marksAvg);
            foundFlag = 1;
            break;
        }
    }

    if (foundFlag == 0)
    {
        printf("\nNo record found for given roll number\n");
    }

    return 0;
}
