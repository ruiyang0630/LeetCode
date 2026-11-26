#include <stdio.h>


int partition(int *nums, int start, int end) {
    int pivot = nums[start];
    int left_p = start + 1; 
    int right_p = end;
    int temp;

    while(1) {
        while ((left_p <= right_p) && (nums[left_p] <= pivot)) left_p++;
        while ((left_p <= right_p) && (nums[right_p] >= pivot)) right_p--;

        if (left_p > right_p) {
            nums[start] = nums[right_p];
            nums[right_p] = pivot;
            break;
        }

        temp = nums[left_p];
        nums[left_p] = nums[right_p];
        nums[right_p] = temp;
    }

    return right_p;
}

void quickSort(int *nums, int start, int end) {
    int pivot;

    if (end > start) {
        pivot = partition(nums, start, end);
        quickSort(nums, start, pivot-1);
        quickSort(nums, pivot+1, end);
    }
}

int removeElement(int* nums, int numsSize, int val) {
    int tail = numsSize - 1;
    int cnt = 0;

    for (int i=0; i<numsSize; i++) {
        while (tail >= 0 && nums[tail] == val) {
            cnt++;
            tail--;
        }

        if (i >= tail) break;

        if (nums[i] == val) {
            nums[i] = nums[tail--];
            cnt++;
        }
    }

    return numsSize-cnt;
}

int main() {
    int nums[] = {0, 1, 2, 2, 3, 0, 4, 2};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int val = 2;
    int expectedNums[] = {0, 1, 4, 0, 3};
    int expectedNumsSize = sizeof(expectedNums) / sizeof(expectedNums[0]);

    int k = removeElement(nums, numsSize, val);

    if (k == expectedNumsSize) {
        quickSort(nums, 0, k-1);
        quickSort(expectedNums, 0, k-1);

        for (int i = 0; i < k; i++) printf("debug: %d\n", expectedNums[i]);
        // if (nums[i] != expectedNums[i]) printf("false\n");
    }
    else printf("false\n");

    return 0;
}
