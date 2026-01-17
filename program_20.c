#include <stdio.h>

int main()
{
    int rowsCount, colsCount;
    int matA[10][10], matB[10][10], matSum[10][10];
    int rPos, cPos;

    printf("Enter number of rows: ");
    scanf("%d", &rowsCount);

    printf("Enter number of columns: ");
    scanf("%d", &colsCount);

    printf("\nEnter elements of first matrix:\n");
    for (rPos = 0; rPos < rowsCount; rPos++)
    {
        for (cPos = 0; cPos < colsCount; cPos++)
        {
            scanf("%d", &matA[rPos][cPos]);
        }
    }

    printf("\nEnter elements of second matrix:\n");
    for (rPos = 0; rPos < rowsCount; rPos++)
    {
        for (cPos = 0; cPos < colsCount; cPos++)
        {
            scanf("%d", &matB[rPos][cPos]);
        }
    }

    for (rPos = 0; rPos < rowsCount; rPos++)
    {
        for (cPos = 0; cPos < colsCount; cPos++)
        {
            matSum[rPos][cPos] = matA[rPos][cPos] + matB[rPos][cPos];
        }
    }

    printf("\nResultant Matrix (Addition):\n");
    for (rPos = 0; rPos < rowsCount; rPos++)
    {
        for (cPos = 0; cPos < colsCount; cPos++)
        {
            printf("%d ", matSum[rPos][cPos]);
        }
        printf("\n");
    }

    return 0;
}
