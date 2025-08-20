#include<stdio.h>
int main()
{   
    int n, fact=1;
    int result;
    printf("enter the givien number \n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    printf("the factorial of given number is %d \n",fact);
}