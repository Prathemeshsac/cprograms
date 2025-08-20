#include<stdio.h>
struct Student
{
    char name[20];
    char roll_no[20];
    int marks;
    
};
void readStudent(struct Student *s)
{
     printf("enter the name of student :");
    scanf("%s",s->name);

    printf(" enter the roll number :");
    scanf("%s",s->roll_no);

    printf("enter the total marks :");
    scanf("%d",&s->marks);

}
void displayStudent(struct Student s)
{
    printf("enter the name of student : %s",s.name);
    printf("\n");
    printf("enter the roll number of student : %s",s.roll_no);
    printf("\n");
    printf("enter the total marks : %d",s.marks);


}
int main()
{
    struct Student s;
     readStudent(&s);
     displayStudent(s);
     return 0;


}