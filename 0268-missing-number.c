int missingNumber(int* nums, int numsSize) {
    long long n=numsSize;
    long long missing = n*(n+1)/2;
    
    for (int i = 0; i <numsSize; i++)
    {
        missing -=nums[i];
    }
    return (int)missing;
}
