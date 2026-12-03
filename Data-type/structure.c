#include <stdio.h>
// structure before int main 
// structures are ussed when we have to define variables specific to different people
struct student{
    char studentname[100] ;
    int studentrollno ; 

};


int main(){
     struct student s1 ; 
     printf("Enter student name : ");
     scanf(" %[^\n]", &s1.studentname);
     printf("Enter student roll no : ");
     scanf("%d", &s1.studentrollno);
     printf("The student name is %s and his/her roll no is %d",s1.studentname,s1.studentrollno  ); 
}
