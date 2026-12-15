#include <stdio.h>
#include <stdlib.h>


typedef struct {
    bool used;
    bool duplicate;
} HashItem;

int* intersection(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    HashItem hashMap[1001] = {false, false};
    int j = 0;
    int temp;
    int* r;

    r = nums1Size >= nums2Size ? malloc(sizeof(int) * nums1Size) : malloc(sizeof(int) * nums2Size);
    
    for (int i=0; i<nums1Size; i++) {
        temp = nums1[i];

        if (hashMap[temp].used == false) hashMap[temp].used = true;
    }

    for (int i=0; i<nums2Size; i++) {
        temp = nums2[i];

        if (hashMap[temp].used == true && hashMap[temp].duplicate == false) {
            hashMap[temp].duplicate = true;
            r[j++] = temp;
        }
    }

    *returnSize = j;

    return r;
}

int main() {
    int nums1[] = {4, 9, 5};
    int nums2[] = {9, 4, 9, 8, 4};
    int nums1Size = sizeof(nums1) / sizeof(nums1[0]);
    int nums2Size = sizeof(nums2) / sizeof(nums2[0]);
    int returnSize;
    int* result;

    result = intersection(nums1, nums1Size, nums2, nums2Size, &returnSize);

    for (int i=0; i<returnSize; i++) printf("%d ", result[i]);

    free(result);

    return 0;
}
