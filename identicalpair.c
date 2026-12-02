#include<stdio.h>

int* numIdenticalPairs(int* nums, int numsSize, int* returnSize) {
    *returnSize = 0;
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] == nums[j]) {
                (*returnSize)++;
            }
        }
    }
    return NULL; // This function does not return an array, just the count of pairs
}

int main() {
    int nums[] = {1, 2, 3, 1, 1, 3};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int returnSize;
    numIdenticalPairs(nums, numsSize, &returnSize);
    
    printf("Number of identical pairs: %d\n", returnSize);
    
    return 0;
}