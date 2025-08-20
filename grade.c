#include<stdio.h>
int main()
{
    int dsa,java,python,sql,web;
    float total,avg;
    printf("enter the marks of 5 subjects \n");
    scanf("%d %d %d %d %d",&dsa,&java,&python,&sql,&web);
    total=(dsa+java + python + sql + web);
    avg=total/5;

    if(avg>=90)
     printf("grade:ex \n");
    
    else if(avg>=80 && avg<90)
     printf("grade: A \n");
    
    else if(avg>=70 && avg<80)
     printf("grade:B \n");
    
    else if(avg>=60 && avg<70)
     printf("grade: C \n");
    
    else if(avg<60)
        printf("grade: f \n");
    
    
}