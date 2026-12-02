#include <stdio.h>

int findNumbers(int* nums, int numsSize) {
    
    int evenCount = 0;
    for (int i = 0; i < numsSize; i++) {
        int count = 0;
        while (nums[i] != 0) {
            nums[i] /= 10;
            count++;
        }
        if (count % 2 == 0) {
            evenCount++;
        }
    }
    return evenCount;
}

int main() {
    int nums[] = {12, 345, 2, 6, 7896};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    
    int result = findNumbers(nums, numsSize);
    
    printf("Count of numbers with even number of digits: %d\n", result);
    
    return 0;
}