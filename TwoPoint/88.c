#include <stdio.h>
#include <stdbool.h>


void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    n--;
    m--;

    for (int i=nums1Size-1; i>=0; i--) {

        if (n < 0) break;

        if ((m < 0) || (nums2[n] > nums1[m])) {
            nums1[i] = nums2[n];
            n--;
        }
        else {
            nums1[i] = nums1[m--];
        }
    }
}

int main() {
    int nums1[] = {1, 2, 3, 0, 0, 0};
    int nums2[] = {2, 5, 6};
    int nums_expected[] = {1, 2, 2, 3, 5, 6};
    int m = 3;
    int n = 3;
    int nums1Size = m+n;
    int nums2Size = n;
    bool flag = true;

    merge(nums1, nums1Size, m, nums2, nums2Size, n);
    
    for (int i=0; i<m+n; i++) {
        if (nums1[i] != nums_expected[i]) flag = false;
    }

    printf(flag ? "true" : "false");

    return 0;
}
