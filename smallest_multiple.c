#include<stdio.h>
int smallestEvenMultiple(int n)
{
  if(n%2==0)
    {
        return n;
    }
    else
    {
        return n*2;
    }
}
int main()
{
    int a;
    scanf("%d", &a);
    printf("%d", smallestEvenMultiple(a));
}