#include <stdio.h>

int main()
{
    float value; 

    printf("Enter number: ");
    scanf("%f", &value);

    if (value > 0)
    {
        printf("%g is Positive", value);
    }
    else if (value < 0)
    {
        printf("%g is Negative", value);
    }
    else
    {
        printf("The number is Zero");
    }

    return 0;
}