#include <stdio.h>


int majorityElement(int* nums, int numsSize) {
    int candidate;
    int cnt = 0;

    for (int i=0; i<numsSize; i++) {
        if (cnt == 0) {
            candidate = nums[i];
        }

        if (nums[i] == candidate) cnt++;
        else cnt--;
    }

    return candidate;
}

int main() {
    int nums[] = {2, 2, 1, 1, 1, 2, 2};
    int numSize = sizeof(nums) / sizeof(nums[0]);

    int result = majorityElement(nums, numSize);
    printf("%d", result);
    
    return 0;
}
