#include<stdio.h>
struct student
{
    char name[20];
    char roll_no[20];
    int totalmarks;
};

int main()
{
    struct student s;
    printf("enter the name of student :");
    scanf("%s",s.name);

    printf(" enter the roll number :");
    scanf("%s",s.roll_no);

    printf("enter the total marks :");
    scanf("%d",&s.totalmarks);

    printf("enter the name of student : %s",s.name);
    printf("\n");
    printf("enter the roll number of student : %s",s.roll_no);
    printf("\n");
    printf("enter the total marks : %d",s.totalmarks);



}