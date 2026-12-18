#include<stdio.h>
int num(int n)
{
    if(n>=1 && n%2==0)
    {
        return n/2;
    }
    else if(n==1)
    {
        return 0;
    }
    else
    {
        return n;
    }
}
int main()
{
 int a;
 scanf("%d",&a);
 printf("%d",num(a));
}