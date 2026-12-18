#include<stdio.h>
int commonFactors(int a, int b) {
    int count=0;
    for(int i=1;i<=a && i<=b;i++)
    if(a%i==0 && b%i==0)
    {
        count++;
    }
    return count;

}
int main()
{
    int x=55, y=4;
    printf("%d",commonFactors(x,y));
}