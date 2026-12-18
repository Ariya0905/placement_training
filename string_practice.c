#include<stdio.h>
#include<string.h>
int main()
{
    //str declaration
    char name[20]="Ariya";
    char name1[]="Aadhi";
    char name2[]={'A','r','i','y','a','\0'};
    printf("%s\n",name);
    printf("%s\n",name1);
    printf("%s\n",name2);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string functions
    char human[30]="shubhaharini";
    printf("%d\n",strlen(human));
    char a[20]="node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="hello ";
    char d[20]="world";
    strcat(c,d);
    printf("%s\n",c);
    char e[20]="hello";
    char f[20]="hello";
    printf("%d\n",strcmp(e,f));
    char g[20]="adithyan";
    strrev(g);
    printf("%s\n",g);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int ch1;
    scanf("%d",&ch1);
    printf("%c\n",ch1);
    char ch2='A';
    ch2=ch2+32;
    printf("%c",ch2);

}