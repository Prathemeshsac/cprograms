#include<stdio.h>
int main()
{
    char str[50];
    int i,count;
    printf("enter the string \n");
    gets(str);

    for(char ch='A';ch <='z';ch++)
    {
        count=0;
        for(i=0;str[i]!='\0';i++)
         if(str[i]==ch || str[i]==ch+32)
         {
             count++;
         }
         if(count>0)
         {
             printf("%c :  %d \n",ch,count);
         }
    }
}