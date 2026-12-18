int removeElement(int* nums, int numsSize, int val) {
    int*p=nums,k=0;
    for(int i=0;i<numsSize;i++)
    {
        if(*(p+i)!=val)
        {
            *(p+k)=*(p+i);
            k++;
        }
    }
    return k;
}