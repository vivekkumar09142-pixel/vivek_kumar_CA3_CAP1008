#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int *runningSum(int *nums, int numsSize, int *returnSize) {
    int *answer = malloc(numsSize * sizeof(int));
     *returnSize = numsSize ;
    for(int i = 0 ; i < numsSize ; i++){
        answer[i] = 0;

        for(int j = 0 ; j <= i ; j++){
            answer[i] = answer[i] + nums[j];
        }
    }
   return answer;
}
// int *runningSum(int *nums, int numsSize, int *returnSize) {
//     int *answer = malloc(numsSize * sizeof(int));
//      *returnSize = numsSize ;
//       int sum = 0;
    
//     for(int i = 0 ; i < numsSize ; i++){
//         sum += nums[i];
//         answer[i] = sum;
        
//     }
//    return answer;
// }

int main(){
    int nums[] = {1,2,3,4};
    int numsSize = sizeof(nums)/sizeof(nums[0]);
    int returnSize;
    int *result = runningSum(nums, numsSize, &returnSize);
    
    printf("Running Sum: ");
    for(int i = 0; i < returnSize; i++){
        printf("%d ", result[i]);
    }
    printf("\n");
    
    free(result);
    return 0;
}