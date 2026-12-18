#include<stdio.h>
int main()
{
  char ch='*';
  int len=5;
  for(int i=1;i<=len;i++)
  {
    printf("%*.*s",len,i,ch);
  }
}