#include<stdio.h>
int numWaterBottles(int numBottles, int numExchange) {
    int total=numBottles;
    while(numBottles>=numExchange)
    {
        numBottles=numBottles-numExchange;
        numBottles=numBottles+1;
        total++;
    }
    return total;
}
int main()
{
    int a,b;
    scanf("%d %d", &a,&b);
    printf("%d", numWaterBottles(a,b));
}