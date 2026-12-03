#include <stdio.h>


int minStartValue(int* nums, int numsSize) {
    int sum=0;
    int result = 0;
    
    for (int i=0; i<numsSize; i++) {
        sum += nums[i];
        if (sum < result) result = sum;
    }

    return 1 - result;
}

int main() {
    int nums[] = {-3, 2, -3, 4, 2};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int result;
    
    result = minStartValue(nums, numsSize);
    printf("%d\n", result);

    return 0;
}
