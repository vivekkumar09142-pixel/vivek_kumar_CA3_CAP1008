#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b)
{
    return (*(int*)a - *(int*)b);
}

int main()
{
    int n, i, left, right, sum;
    int nums[100];

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    qsort(nums, n, sizeof(int), compare);

    for(i = 0; i < n - 2; i++)
    {
        if(i > 0 && nums[i] == nums[i - 1])
            continue;

        left = i + 1;
        right = n - 1;

        while(left < right)
        {
            sum = nums[i] + nums[left] + nums[right];

            if(sum == 0)
            {
                printf("%d %d %d\n",
                       nums[i], nums[left], nums[right]);

                while(left < right && nums[left] == nums[left + 1])
                    left++;

                while(left < right && nums[right] == nums[right - 1])
                    right--;

                left++;
                right--;
            }
            else if(sum < 0)
                left++;
            else
                right--;
        }
    }

    return 0;
}