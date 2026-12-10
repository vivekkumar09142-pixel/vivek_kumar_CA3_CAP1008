#include <stdio.h>

int main()
{
    int n, i, j = 0;
    int nums[100];

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(nums[i] != 0)
        {
            nums[j] = nums[i];
            j++;
        }
    }

    while(j < n)
    {
        nums[j] = 0;
        j++;
    }

    for(i = 0; i < n; i++)
    {
        printf("%d ", nums[i]);
    }

    return 0;
}