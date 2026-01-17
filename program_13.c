#include <stdio.h>

int main()
{
    int value;
    int copyValue;
    int mirror = 0;

    printf("Enter a number: ");
    scanf("%d", &value);

    copyValue = value;

    do
    {
        mirror = mirror * 10 + (value % 10);
        value = value / 10;
    }
    while (value != 0);

    if (copyValue == mirror)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}
