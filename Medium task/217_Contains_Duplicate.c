#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b)
{
    int x = *(int*)a;
    int y = *(int*)b;

    if(x < y) return -1;
    if(x > y) return 1;
    return 0;
}

int main()
{
    int n, i, found = 0;

    scanf("%d", &n);

    int *nums = malloc(n * sizeof(int));

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    qsort(nums, n, sizeof(int), compare);

    for(i = 1; i < n; i++)
    {
        if(nums[i] == nums[i - 1])
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        printf("true");
    else
        printf("false");

    return 0;
}