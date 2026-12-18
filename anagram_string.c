#include<stdio.h>
#include<string.h>
#include<stdbool.h>
bool isAnagram(char *s, char *t)
{
    int result[26]={0};
    int i=0;
    while(*(s+i)!='\0')
    {
        result[*(s+i)-'a']++;
        i++;
    }
    int j=0;
    while ((*(t+j)!='\0'))
    {
        result[*(t+j)-'a']--;
        j++;
    }
    for(int i=0;i<26;i++)
    {
        if(result[i]!=0)
        {
            return false;
        }
    }
    return true;

}
int main()
{
    char s[20];
    scanf("%s",&s);
    char t[20];
    scanf("%s",&t);
    bool result=isAnagram(s,t);
    if(result)
    {
        printf("true");
    }
    else
    {
        printf("false");
    }
}