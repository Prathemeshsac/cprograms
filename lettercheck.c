#include<stdio.h>
int main()
{
    char ch ;
    printf("enter the charactor \n");
    scanf("%c",&ch);
    if(isupper(ch))
     printf("the given charracter is in uppercase \n");

    else if(islower(ch))
     printf("the given charracter is in lowercase \n");

    else if(isdigit(ch))
     printf("the given charracter is in digit \n");

    else
     printf("otherwise it is special symbol");
    
    

}