#include <stdlib.h>

static int compareInts(const void *left, const void *right) {
    int a = *(const int *)left;
    int b = *(const int *)right;
    return (a > b) - (a < b);
}
int** threeSum(int* nums, int numsSize, int* returnSize,

               int** returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;

    qsort(nums, numsSize, sizeof *nums, compareInts);

    int capacity = 16;
    int count = 0;
    int **answer = malloc(capacity * sizeof *answer);
    if (answer == NULL) {
        return NULL;
    }

    for (int i = 0; i < numsSize - 2 && nums[i] <= 0; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }
        int left = i + 1;
        int right = numsSize - 1;
        while (left < right) {
            int total = nums[i] + nums[left] + nums[right];

            if (total < 0) {
                left++;
            } else if (total > 0) {
                right--;
            } else {
                if (count == capacity) {
                     int **larger = realloc(answer, 2 * capacity * sizeof *answer);
                     if (larger == NULL) {
                         goto cleanup;
                     }
                     answer = larger;
                     capacity *= 2;
                }

                int *triplet = malloc(3 * sizeof *triplet);
                if (triplet == NULL) {
                    goto cleanup;
                }
                triplet[0] = nums[i];
                triplet[1] = nums[left];
                triplet[2] = nums[right];
                answer[count++] = triplet;

                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1]) {
                    left++;
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    right--;
                }
            }
        }
    }

    int *columnSizes = malloc(capacity * sizeof *columnSizes);
    if (columnSizes == NULL) {
        goto cleanup;
    }
    for (int i = 0; i < count; i++) {
        columnSizes[i] = 3;
    }

    *returnSize = count;
    *returnColumnSizes = columnSizes;
    return answer;

cleanup:
    for (int i = 0; i < count; i++) {
         free(answer[i]);
    }
    free(answer);
    return NULL;
}
