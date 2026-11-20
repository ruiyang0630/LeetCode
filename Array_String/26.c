#include <stdio.h>
#include <stdlib.h>


int removeDuplicates(int* nums, int numsSize) {
    int k=0;
    int viewed[201] = {0};

    for (int i=0; i<numsSize; i++) {
        if (nums[i] < 0) nums[i] = abs(nums[i]) + 100;
        
        if (viewed[nums[i]] == 0) viewed[nums[i]] = 1;
    }

    for (int i=200; i>100; i--) {
        if (viewed[i] == 1) nums[k++] = (-1 * i) + 100;
    }

    for (int i=0; i<101; i++) {
        if (viewed[i] == 1) nums[k++] = i;
    }

    return k;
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
