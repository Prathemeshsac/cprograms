#include<stdio.h>
int main()
{
    int a[2][2],b[2][2];
    int r[2][2];

    int i,j;
    printf("enter the elements of first matrix:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("enter the elements of second matrix:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    r[0][0]=a[0][0]*b[0][0] + a[0][1]*b[1][0];
    r[0][1]=a[0][0]*b[0][1] + a[0][1]*b[1][1];
    r[1][0]=a[1][0]*b[0][0] + a[1][1]*b[1][0];
    r[1][1]=a[1][0]*b[0][1] + a[1][1]*b[1][1];

    printf("so the result is : \n");

    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d ",r[i][j]);
        }
        printf("\n");
    }



}