// n! = n * (n-1) * (n-2) * (n-3) ....
// 3! = 3 * (3-1) * (3-2) 
//    = 3 *   2   *   1   
#include <stdio.h>

int main()
{
    int n, i;
    long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf(" Only positive numbers are allowed.\n");
    }
    else
    {

        for (i = 1; i <= n; i++)
        {
            fact = fact * i;
        }

        printf("%d! = %lld\n", n, fact);
    }
    return 0;
}
