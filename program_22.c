#include <stdio.h>

void reverseArray(int data[], int length)
{
    int left = 0, right = length - 1;
    int temp;

    while (left < right)
    {
        temp = data[left];
        data[left] = data[right];
        data[right] = temp;

        left++;
        right--;
    }
}

int main()
{
    int nums[4];
    int idx;

    printf("Enter 4 elements:\n");
    for (idx = 0; idx < 4; idx++)
    {
        scanf("%d", &nums[idx]);
    }

    reverseArray(nums, 4);

    printf("Reversed Array:\n");
    for (idx = 0; idx < 4; idx++)
    {
        printf("%d ", nums[idx]);
    }

    return 0;
}
