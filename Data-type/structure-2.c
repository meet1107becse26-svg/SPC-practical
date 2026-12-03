#include <stdio.h>
 // name id salary

struct employee{
    char employeename[100];
    int  employeeid ;
    int employeesalary;
};
int main () {
    struct employee s1 ;
    printf("Enter employee name : ");
    scanf("%[^\n]", &s1.employeename);
    printf("Enter employee id: ");
    scanf("%d", &s1.employeeid);
    printf("Enter employee salary : ");
    scanf("%d", &s1.employeesalary);
    printf("The employee name is %s , his/her id is %d and his/her salary is %d.", s1.employeename, s1.employeeid , s1.employeesalary);
}
   