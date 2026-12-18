#include<stdio.h>
int maxProfit(int* prices, int pricesSize) {
    int *p=prices;
    int minprice=*p;
    int maxprofit=0;
    for(int i=1;i<pricesSize;i++)
    {
        if(*(p+i)<minprice)
        {
            minprice=*(p+i);
        }
        int profit=*(p+i)-minprice;
        if(profit>maxprofit)
        {
            maxprofit=profit;
        }
    }
    return maxprofit;
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("%d",maxProfit(arr,n));
}