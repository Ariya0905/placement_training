#include<stdio.h>
#include<stdlib.h>
bool kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
    int *p=candies,max=*p;
    for(int i=0;i<candiesSize;i++)
    {
        if(*(p+i)>max)
        {
            max=*(p+i);     
        }
    }
 bool* result = (bool*)malloc((size_t)candiesSize * sizeof(bool));
    *returnSize = candiesSize;
    for(int i=0;i<candiesSize;i++)
    {
        result[i]=(candies[i]+extraCandies>=max);
        
    }
    return result;

}
int main()
{
    int n,ex;
    scanf("%d",&n);
    int a=n;
    int arr[n];
    scanf("%d",&ex);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("%d",kidsWithCandies(arr,n,ex,n));
}