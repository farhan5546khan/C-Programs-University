#include <stdio.h>

int main()
{
    int inputMat[2][4];
    int transMat[4][2];
    int rCnt, cCnt;

    printf("Enter elements of 2 x 4 matrix:\n");

    for (rCnt = 0; rCnt < 2; rCnt++)
    {
        for (cCnt = 0; cCnt < 4; cCnt++)
        {
            scanf("%d", &inputMat[rCnt][cCnt]);
        }
    }

    for (rCnt = 0; rCnt < 2; rCnt++)
    {
        for (cCnt = 0; cCnt < 4; cCnt++)
        {
            transMat[cCnt][rCnt] = inputMat[rCnt][cCnt];
        }
    }

    printf("\nOriginal Matrix (2 x 4):\n");
    for (rCnt = 0; rCnt < 2; rCnt++)
    {
        for (cCnt = 0; cCnt < 4; cCnt++)
        {
            printf("%d ", inputMat[rCnt][cCnt]);
        }
        printf("\n");
    }

    printf("\nTranspose Matrix (4 x 2):\n");
    for (rCnt = 0; rCnt < 4; rCnt++)
    {
        for (cCnt = 0; cCnt < 2; cCnt++)
        {
            printf("%d ", transMat[rCnt][cCnt]);
        }
        printf("\n");
    }

    return 0;
}
