#include<stdio.h>
#include<string.h>
int main()
{
    char name[]="Ariya";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++)
    {
        printf("%c",*(ptr+i));
    }
    char human[]="shubha";
    int i=0;
    while(human[i]!='\0')
    {
        i++;
    }
    printf("\n%d",i);
}