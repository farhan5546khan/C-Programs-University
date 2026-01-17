#include <stdio.h>

int main()
{
    int number, backup;
    int sumPower = 0;
    int rem;

    printf("Enter a number: ");
    scanf("%d", &number);

    backup = number;   // original number save

    while (number > 0)
    {
        rem = number % 10;
        sumPower = sumPower + (rem * rem * rem);
        number = number / 10;
    }

    if (sumPower == backup)
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    return 0;
}
