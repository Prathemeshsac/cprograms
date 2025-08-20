#include<stdio.h>
#include<string.h>
int main()
{
    char *arr[]={"java","clang","dsa","java","web","clang","dotnet"};

    int i ,j;
    int n=(sizeof(arr))/(sizeof(arr[0]));

    printf("duplicate strings are : \n");

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(strcmp(arr[i],arr[j])==0)
             {
                 printf("%s  ",arr[i]);
                 break;
             }
        }
    }
}