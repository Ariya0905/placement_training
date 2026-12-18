#include<stdio.h>
bool divisorGame(int n) {
    int x=0;
    if(x<n && n%2==0)
    {
        return true;
    }
    else
    {
        return false;
    }
 
    return n;

}
int main()
{
    int a;
    scanf("%d",&a);
    printf("%d", divisorGame(a));
}