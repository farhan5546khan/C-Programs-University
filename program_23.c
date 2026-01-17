#include <stdio.h>

void exchange(int *firstVal, int *secondVal)
{
    int hold;

    hold = *firstVal;
    *firstVal = *secondVal;
    *secondVal = hold;
}

int main()
{
    int numA, numB;

    printf("Enter two numbers:\n");
    scanf("%d %d", &numA, &numB);

    exchange(&numA, &numB);

    printf("After swapping:\n");
    printf("First number = %d\n", numA);
    printf("Second number = %d\n", numB);

    return 0;
}
