#include <stdio.h>

int main()
{

    int Num;
    printf("Enter Number : ");
    scanf("%d", &Num);

    if (Num % 2 == 0)
    {
        printf("The Number %d is even", Num);
    }
    else
    {
        printf("The Number %d is odd", Num);
    }

    return 0;
}