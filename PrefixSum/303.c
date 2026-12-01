#include <stdio.h>
#include <stdlib.h>


typedef struct {
    int* prefix;
} NumArray;


NumArray* numArrayCreate(int* nums, int numsSize) {
    NumArray* obj = (NumArray*)malloc(sizeof(NumArray));

    obj->prefix = (int*)malloc((numsSize + 1) * sizeof(int));

    obj->prefix[0] = 0;
    for (int i=0; i<numsSize; i++) obj->prefix[i+1] = obj->prefix[i] + nums[i];

    return obj;
}

int numArraySumRange(NumArray* obj, int left, int right) {
    return obj->prefix[right+1] - obj->prefix[left];
}

void numArrayFree(NumArray* obj) {
    free(obj->prefix);
    free(obj);
}

int main() {
    int nums[] = {-2, 0, 3, -5, 2, -1};
    int numsSize = sizeof(nums) / sizeof(nums[0]);

    NumArray* obj = numArrayCreate(nums, numsSize);

    printf("%d\n", numArraySumRange(obj, 0, 2));
    printf("%d\n", numArraySumRange(obj, 2, 5));
    printf("%d\n", numArraySumRange(obj, 0, 5));
    
    numArrayFree(obj);

    return 0;
}
