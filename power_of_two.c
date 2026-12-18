#include<stdio.h>
 bool isPowerOfTwo(int n) {
    if(n<=0)
    return false;
    while(n%2==0)
    {
        n/=2;
    }
    return n==1;
    // if(n==1)
    //  return true;
    // else
    //  return 
}
int main()
{
    int a=4;
    printf("%d",isPowerOfTwo(a));
}