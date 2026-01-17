#include <stdio.h>

int main()
{
    int totalRows;
    int r, c;
    long long value;

    printf("Enter number of rows: ");
    scanf("%d", &totalRows);

    for (r = 0; r < totalRows; r++)
    {
        value = 1;

        for (c = 0; c <= r; c++)
        {
            printf("%lld ", value);
            value = value * (r - c) / (c + 1);
        }
        printf("\n");
    }

    return 0;
}
