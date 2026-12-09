#include<stdio.h>
int main()
{
    float amt,dis_amt,fin_amt;
    scanf("%f",&amt);
    printf("shopping amount=%.2f\n",amt);
    if(amt>=10000)
    {
        printf("discount=20%%\n");
        dis_amt=amt*0.20;
        printf("discount amount=%.2f\n",dis_amt);
    }
    else if(amt>=5000 && amt<=999)
    {
        printf("discount=10%%\n");
        dis_amt=amt*0.10;
        printf("discount amount=%.2f\n",dis_amt);
    }
    else if(amt>=1000 && amt<=4999)
    {
        printf("discount=5%%\n");
        dis_amt=amt*0.05;
        printf("discount amount=%.2f\n",dis_amt);
    }
    else
    {
        printf("discount=0\n");
        dis_amt=0;
        printf("discount amount=%.2f\n",dis_amt);
    }
    fin_amt=amt-dis_amt;
    printf("final amount=%.2f",fin_amt);
    

}