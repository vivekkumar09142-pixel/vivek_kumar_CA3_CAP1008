#include <stdio.h>

int main()
{
    int n, i;
    int nums[100], ans[100];
    int left = 1;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        ans[i] = left;
        left *= nums[i];
    }

    int right = 1;

    for(i = n - 1; i >= 0; i--)
    {
        ans[i] *= right;
        right *= nums[i];
    }

    for(i = 0; i < n; i++)
    {
        printf("%d ", ans[i]);
    }

    return 0;
}