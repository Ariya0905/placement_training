#include<stdio.h>
int addDigits(int num) {
    while(!(num>=0 && num<=9))
    {
        int sum=0;
        while(num!=0)
        {
            int rem=num%10;
            sum+=rem;
            num/=10;
        }
        num=sum;
    }
}
    int main()
    {
        int a;
        scanf("%d", &a);
        printf("solution:%d", addDigits(a));
    }