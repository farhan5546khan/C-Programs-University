#include <stdio.h>

int main()
{
    int total = 4;
    int line, num;

    line = total;

    while (line > 0)
    {
        num = 1;

        while (num <= line)
        {
            printf("%d ", num);
            num++;
        }

        printf("\n");
        line--;
    }

    return 0;
}
