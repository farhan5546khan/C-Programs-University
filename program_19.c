#include <stdio.h>

int main()
{
    int rows, cols;
    int matrix[10][10];
    int rIndex, cIndex;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("\nEnter elements of the matrix:\n");

    for (rIndex = 0; rIndex < rows; rIndex++)
    {
        for (cIndex = 0; cIndex < cols; cIndex++)
        {
            scanf("%d", &matrix[rIndex][cIndex]);
        }
    }

    printf("\nMatrix (%d x %d):\n", rows, cols);

    for (rIndex = 0; rIndex < rows; rIndex++)
    {
        for (cIndex = 0; cIndex < cols; cIndex++)
        {
            printf("%d ", matrix[rIndex][cIndex]);
        }
        printf("\n");
    }

    return 0;
}
