#include<stdio.h>
int main()
{
    float salary, exp, bonus, final_salary;
    scanf("%f %f", &salary,&exp);
    if(exp>10)
    {
        bonus=salary*0.20;
    }
    else if(exp>=5 && exp<=10)
    {
        bonus= salary*0.10;
    }
    else
    {
        bonus=salary*0.05;
    }
    final_salary=salary+bonus;
    printf("-----Employer Salary Details-----\n");
    printf("basic salary=%.2f\n",salary);
    printf("bonus amount=%.2f\n",bonus);
    printf("final salary=%.2f\n",final_salary);
    
}