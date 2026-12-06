#include <stdio.h>
#include <stdlib.h>


int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* result;

    result = malloc(sizeof(int) * numsSize);
    *returnSize = numsSize;
    
    result[0] = nums[0];
    for (int i=1; i<numsSize; i++) {
        result[i] = result[i-1] + nums[i];
    }

    return result;
}

int main() {
    int nums[] = {1, 2, 3, 4};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int returnSize;
    int* result;

    result = runningSum(nums, numsSize, &returnSize);

    for (int i=0; i<numsSize; i++) printf("%d ", result[i]);
    printf("\n");

    free(result);

    return 0;
}
