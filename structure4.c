#include<stdio.h>
#include<string.h>
typedef struct
{
    int id;
    char name[30];
    float cgpa;
    char grade;
}student;
int main()
{
    student s1;
    s1.id=432;
    strcpy(s1.name,"ariya");
    printf("%d %s",s1.id,s1.name);
}