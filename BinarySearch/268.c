#include <stdio.h>


int missingNumber(int* nums, int numsSize) {
    int r = 0;
    int expect = 0;

    for (int i=0; i<numsSize; i++) {
        expect += i + 1;
        r += nums[i];
    }

    return expect - r;
}

int main() {
    int nums[] = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int result;

    result = missingNumber(nums, numsSize);

    printf("%d\n", result);

    return 0;
}
