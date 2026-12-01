#include <stdbool.h>
#include <stdlib.h>

static int compareInts(const void *left, const void *right) {
    int a = *(const int *)left;
    int b = *(const int *)right;
    return (a > b) - (a < b);
}

bool containsDuplicate(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof *nums, compareInts);

    for (int i = 1; i < numsSize; i++) {
        if (nums[i - 1] == nums[i]) {
            return true;
        }
    }

    return false;
}
