#include <stdio.h>

int main()
{
    int dec, bits[32], len;
    len = 0;

    printf("Enter a decimal number: ");
    scanf("%d", &dec);

    if (dec == 0)
    {
        printf("Binary = 0");
        return 0;
    } 

    while (dec > 0)
    {
        bits[len] = dec % 2;
        dec = dec / 2;
        len++;
    }

    printf("Binary = ");
    for (int k = len - 1; k >= 0; k--)
    {
        printf("%d", bits[k]);
    }

    return 0;
}
