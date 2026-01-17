#include <stdio.h>

int main()
{
    int val1, val2, val3, val4;

    printf("Enter first value : ");
    scanf("%d", &val1);

    printf("Enter second value : ");
    scanf("%d", &val2);

    printf("Enter third vlaue : ");
    scanf("%d", &val3);

    printf("Enter fourth vlaue : ");
    scanf("%d", &val4);

    if (val1 >= val2 && val1 >= val3 && val1 >= val4)
        printf("\nGreatest value: %d", val1);
 
    else if (val2 >= val1 && val2 >= val3 && val2 >= val4)
        printf("\nGreatest value: %d", val2);

    else if (val3 >= val1 && val3 >= val2 && val3 >= val4)
        printf("\nGreatest value: %d", val3);

    else
        printf("\nGreatest value: %d", val4);

    return 0;
}