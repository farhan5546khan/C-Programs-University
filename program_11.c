#include <stdio.h>

int main()
{

    int first, second, term, fib, i;
    first = 0;
    second = 1;
    i = 1;
    printf("Enter the number of turns.\n");
    scanf("%d", &term);

    if (i <= 0)
    {
        printf("Only positive numbers are allowed \n");
    }
    else
    {

        while (i <= term)
        {
            if (i == 1)
            {
                printf("%d ", first);
            }
            else if (i == 2)
            {
                printf("%d ", second);
            }
            else
            {
                fib = first + second;
                printf("%d ", fib);

                first = second;
                second = fib;
            }
            i++;
        }
    }

    return 0;
}