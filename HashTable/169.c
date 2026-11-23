#include <stdio.h>


int partition(int* nums, int start, int end) {
    int pivot = nums[start];
    int left_p = start + 1;
    int right_p = end;
    int temp;

    while (1) {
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

void quickSort(int* nums, int start, int end) {
    int pivot;
    if (start < end) {
        pivot = partition(nums, start, end);
        quickSort(nums, start, pivot-1);
        quickSort(nums, pivot+1, end);
    }
}

int majorityElement(int* nums, int numsSize) {
    int cnt = 1;
    int track_num;

    quickSort(nums, 0, numsSize-1);
    track_num = nums[0];

    for (int i=1; i<numsSize; i++) {
        if (nums[i] != track_num) {
            track_num = nums[i];
            cnt = 0;
        }

        cnt++;

        if(cnt > (numsSize / 2)) return track_num;
    }

    return nums[0];
}

int main() {
    int nums[] = {2, 2, 1, 1, 1, 2, 2};
    int numSize = sizeof(nums) / sizeof(nums[0]);

    int result = majorityElement(nums, numSize);
    printf("%d", result);

    // printf("debug: %d\n", numSize);
    
    return 0;
}