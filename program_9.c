#include <stdio.h>

int main()
{
    char op;
    float x1, x2;

    printf("Choose Action (+ , - , * , / ): ");
    scanf(" %c", &op);

    printf("Enter First Value: ");
    scanf("%f", &x1);

    printf("Enter Second Value: ");
    scanf("%f", &x2);

    switch (op)
    {
    case '+':
        printf("Sum: %g", x1 + x2);
        break;

    case '-':

        printf("Difference %g: ", x1 - x2);

        break;

    case '*':
        printf("Product: %g", x1 * x2);
        break;

    case '/':
        if (x2 != 0)
            printf("Quotient: %g", x1 / x2);
        else
            printf("Error: Can't divide by zero!");
        break;

    default:
        printf("Invalid Input!");
    }

    return 0;
}