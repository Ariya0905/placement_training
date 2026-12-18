#include<stdio.h>
int findNumbers(int nums, int numsSize) {
    int *ptr=nums;
    int count=0;
    for(int i=0;i<numsSize;i++)
    {
        int num=*(ptr+i);
        int digit=0;
        while(num!=0)
        {
            digit++;
            num=num/10;
        }
        if(digit%2==0)
        {
            count++;
        }

    }
    return count;
}
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    printf("%d",findNumbers(a,b));
}