#include <stdio.h>


int removeDuplicates(int* nums, int numsSize) {
    int k = 0;

    for (int i=0; i<numsSize; i++) {
        if (nums[k] != nums[i]) {
            nums[++k] = nums[i];
        }
    }

    return k+1;
}

int main() {
    int nums[] = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int numsSize = 10;
    int expectedNums[] = {0, 1, 2, 3, 4};
    int expected_k = 5;

    // int nums[] = {-1,0,0,0,0,3,3};
    // int numsSize = 7;
    // int expectedNums[] = {-1,0,3};
    // int expected_k = 3;

    int k = removeDuplicates(nums, numsSize);

    if (k == expected_k) {
        for (int i=0; i<expected_k; i++) {
            if (nums[i] != expectedNums[i]) {
                printf("Fail");
                break;
            }

            if (i == expected_k-1) printf("pass");
        }
    }
    else printf("Fail");

    return 0;
}
