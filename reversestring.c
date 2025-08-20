#include<stdio.h>
#include<string.h>
int main()
{
    char str[20];
    int i,j;
    char temp;
    printf("enter the string :");
    scanf("%s",str);
     
    int len=strlen(str);
    printf("lengh of string is : %d \n",len);

    for(i=0,j=len-1;i<j;i++,j--)
    {
        temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    printf("reverse string is : %s",str);
}