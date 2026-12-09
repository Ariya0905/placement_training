#include<stdio.h>
int finalTime(int arrivalTime,int delayedTime)
// {
//     int time=(arrivalTime+delayedTime)%24;
//     return time;
// }
// int main()
// {
//     int a=22,b=1;
//     int result=finalTime(a,b);
//     printf("%d",result);

// }
{
    int time;
    time=(arrivalTime+delayedTime);
    if(time<24)
    {
        return time;
    }
    else
    {
        return time-24;
    }
}
int main()
{
    int a=23,b=1;
    int result=finalTime(a,b);
    printf("%d",result);
}