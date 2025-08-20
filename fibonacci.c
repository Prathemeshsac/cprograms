#include<stdio.h>
int main()
{
    int f=0;
    int s=1,n;
    int nxt;

    printf("enter the number \n");
    scanf("%d",&n);

    for(int i=1;i<=n;i++)
    {
        printf("%d ",f);
        nxt=f+s;
        f=s;
        s=nxt;
    }
}