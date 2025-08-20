#include<stdio.h>

void binary(int n)
{
    if(n>1)
     binary(n/2);

    printf("%d",n%2);
}

void octal(int n)
{
    if(n>7)
     octal(n/8);

    printf("%d \n",n%8);
}

void hexa(int n)
{
    if(n>15)
     hexa(n/16);

    printf("%d \n",n%16);
}

int main()
{
    int n;
    printf("enter the givin number :");
    scanf("%d",&n);

    printf("the binary number is :");

    binary(n);
    printf("\n");

    printf("octal number is:");

    octal(n);
    printf("\n");

    printf("hexadecimal number is :");
    hexa(n);

    return 0;


}