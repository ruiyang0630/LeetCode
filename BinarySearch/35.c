#include <stdio.h>


int searchInsert(int* nums, int numsSize, int target) {
    int mid;
    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {
        mid = left + ((right - left) / 2);

        if (target == nums[mid]) return mid;
        else if (target > nums[mid]) left = mid + 1;
        else right = mid - 1;
    }

    return left;
}

int main() {
    int nums[] = {1, 3, 5, 6};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int target = 5;
    int result;

    result = searchInsert(nums, numsSize, target);
    
    printf("%d\n", result);

    return 0;
}
