#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {

    int* answer = malloc(numsSize * sizeof(int));

    int total = 0;

    for (int i = 0; i < numsSize; i++) {
        total = total + nums[i];
        answer[i] = total;
    }

    *returnSize = numsSize;
    return answer;
}
