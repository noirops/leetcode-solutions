/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    *returnSize=0;
    int *answer= malloc(numsSize *sizeof *answer);
    if (answer==NULL)
    {
        return NULL;
    }
    answer[0]=1;
    for (int i=1; i <numsSize;i++)
    {
        answer[i]=answer[i-1] *nums[i-1];
    }
    int rightProduct=1;
    for (int i=numsSize -1; i > 0;i--)
    {
        answer[i]*= rightProduct;
        rightProduct*=nums[i];
    }
    answer[0]*=rightProduct;
    *returnSize=numsSize;
    return answer;
}
