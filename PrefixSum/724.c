#include <stdio.h>


int pivotIndex(int* nums, int numsSize) {
    int total_sum = 0;
    int left_sum = 0;

    if (numsSize == 1) return 0;

    for (int i=0; i<numsSize; i++) total_sum += nums[i];

    for (int i=0; i<numsSize; i++) {
        if (left_sum == total_sum - nums[i] - left_sum) return i;

        left_sum += nums[i];
    }

    return -1;
}

int main() {
    int nums[] = {1, 7, 3, 6, 5, 6};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int result;

    result = pivotIndex(nums, numsSize);
    printf("%d\n", result);

    return 0;
}
