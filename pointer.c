#include<stdio.h>
int main()
{
    int a=10;
    int*p=&a;
    printf("%d\n",a);
    printf("%p\n",p);
    printf("%p\n",&p);
    printf("%d\n",*p);
    *p=100;
    printf("%d\n",100);
    int **q=&p;
    printf("%p\n",q);
    printf("%d\n",**q);
}