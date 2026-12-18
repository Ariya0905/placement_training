#include<stdio.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    struct student s1={114,"Ariya",7.5,'A'};
    printf("%d\n",s1.id);
    printf("%s\n",s1.name);
    printf("%.1f\n",s1.cgpa);
    printf("%c\n",s1.grade);
}