#include<stdio.h>
 int fib(int n){
 if(n==0||n==1)
 return n;
 int a=0,b=1,c=0;
 for(int i=1;i<n;i++)
 {
    c=a+b;
    a=b;
    b=c;
 }
 return c;
}
int main()
{
   int a=9;
   printf("%d",fib(a));
}