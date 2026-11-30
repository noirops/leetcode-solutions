/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    *returnSize=0;
    int *answer=malloc(numsSize *sizeof *answer);
    if (answer==NULL)
    {
    return NULL;
}
int total = 0;
for (int i = 0; i <numsSize; i++)
{
    total+=nums[i];
    answer[i]=total;
}
*returnSize=numsSize;
return answer;
}
