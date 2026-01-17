#include <stdio.h>

int main()
{
    int Year;
    printf("Enter Year : ");
    scanf("%d", &Year);

    if ((Year % 100 != 0 && Year % 4 == 0) || Year % 400 == 0)
    {
        printf("Year %d is a leap Year", Year);
    }
    else
    {
        printf("Year %d is not a leap Year", Year);
    }

    return 0;
}