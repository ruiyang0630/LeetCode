#include <stdio.h>


int missingNumber(int* nums, int numsSize) {
    int missing = numsSize;

    for (int i=0; i<numsSize; i++) missing ^= nums[i] ^ i;

    return missing;
}

int main() {
    int nums[] = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int result;

    result = missingNumber(nums, numsSize);

    printf("%d\n", result);

    return 0;
}
