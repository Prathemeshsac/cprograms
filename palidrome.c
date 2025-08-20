#include<stdio.h>
#include<string.h>
int main()
{
    char str[20];
    int i;

    printf("enter the string:\n");
    scanf("%s",str);

    int len=strlen(str);

    for(i=0;i<(len)/2;i++)
    {
        if(str[i]!=str[len-1-i])
        {
            printf("it is not palidrome \n");
        }
    }
    printf("the given string is palidrome");
}