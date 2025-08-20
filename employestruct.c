#include<stdio.h>
#include<string.h>

struct Employee
{
    char first_name[50];
    char last_name[50];
    double month_sal;
};
void emp_ip( struct Employee *e,char *fname,char *lname,double sal)
{
    strcpy(e->first_name,fname);
    strcpy(e->last_name,lname);
    e->month_sal=sal;

}
void display( struct Employee *e)
{
    printf("%s %s has %lf salary every year \n ",e->first_name,e->last_name,e->month_sal *12);

}
void set_salary(struct Employee *e , double sal)
{
    e->month_sal=sal;
    //printf("%lf \n",e->month_sal);
}
int main()
{
    struct Employee emp1 ,emp2;
    emp_ip(&emp1 ,"pinu","sawant",100000);
    emp_ip(&emp2 ,"prathamesh","sawant",100000);

    display(&emp1);
    display(&emp2);

    set_salary(&emp1 , emp1.month_sal * 1.1);
    set_salary(&emp2 , emp2.month_sal * 1.1);
    
    display(&emp1);
    display(&emp2);




}