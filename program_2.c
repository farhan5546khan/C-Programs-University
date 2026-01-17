#include <stdio.h>
#include <math.h>

int main()
{
    float principal, rate, time;
    float simpleInterest, compoundInterest, amount;
    int compoundPerYear;

    printf("Enter the principal amount: ");
    scanf("%f", &principal);

    printf("Enter the rate of interest (in %%): ");
    scanf("%f", &rate);

    printf("Enter time (in years): ");
    scanf("%f", &time);

    simpleInterest = (principal * rate * time) / 100;

    printf("\nSimple Interest = %.2f", simpleInterest);
    printf("\nTotal Amount after Simple Interest = %.2f\n", principal + simpleInterest);

    printf("\nEnter No. of times interest is compounded per year: ");
    scanf("%d", &compoundPerYear);

    amount = principal * pow((1 + rate / (100 * compoundPerYear)),
                             compoundPerYear * time);

    compoundInterest = amount - principal;

    printf("\nFinal Amount after Compound Interest = %.2f", amount);
    printf("\nCompound Interest = %.2f\n", compoundInterest);

    return 0;
}
