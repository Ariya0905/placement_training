int* runningSum(int* nums, int numsSize, int* returnSize) {
    int *p=nums;
    for(int i=1;i<numsSize;i++)
    {
        *(p+i)=*(p+i)+*(p+i-1);
    }
    *returnSize=numsSize;
    return nums;
}