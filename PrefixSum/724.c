#include <stdio.h>
#include <stdlib.h>


int pivotIndex(int* nums, int numsSize) {
    int* prefix_sum;
    int pivot_idx = 0;

    if (numsSize == 1) return 0;

    prefix_sum = (int*)malloc(sizeof(int) * (numsSize + 1));
    prefix_sum[0] = 0;

    for (int i=0; i<numsSize; i++) prefix_sum[i+1] = prefix_sum[i] + nums[i];

    while (1) {
        if(prefix_sum[pivot_idx] == (prefix_sum[numsSize] - prefix_sum[pivot_idx+1])) {
            free(prefix_sum);
            return pivot_idx;
        }

        pivot_idx++;

        if (pivot_idx + 1 > numsSize) {
            free(prefix_sum);
            return -1;
        }
    }
}

int main() {
    int nums[] = {1, 7, 3, 6, 5, 6};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int result;

    result = pivotIndex(nums, numsSize);
    printf("%d\n", result);

    return 0;
}
