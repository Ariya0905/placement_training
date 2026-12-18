#include<stdio.h>
int main()
{
    int fir=0,sec=1,sum=0,count=0;
    int num1,num2;
    scanf("%d %d",&num1,&num2);
    for(int i=1;;i++)
    {
        sum=fir+sec;
        fir=sec;
        sec=sum;
        if(fir%num1==0)
        {
            count++;
            if(count==num2)
            {
                printf("%d",i);
                break;
            }
        }
    }
    return 0;
}