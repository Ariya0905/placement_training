int pivotIndex(int* nums, int numsSize) {
    int *ptr=nums;
    int left=0;
    int total=0;
    for(int i=0;i<numsSize;i++)
    {
        total+=*(ptr+i);
    }
    for(int i=0;i<numsSize;i++)
    {
        int right=total-left -*(ptr+i);
        if(left==right)
        {
            return i;
        }
        left+=*(ptr+i);
    }
    return -1;
}