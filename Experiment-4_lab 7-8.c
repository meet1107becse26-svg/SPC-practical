#include <stdio.h>

int main(void) {
    char name[100];
    int age;
    float marks1, marks2, marks3;

    printf("Enter your full name: ");
    scanf(" %99[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    printf("\n----- STUDENT DETAILS -----\n");
    printf("Name: %s\nAge: %d\n", name, age);
    printf("Subject 1: %.2f\nSubject 2: %.2f\nSubject 3: %.2f\n",
           marks1, marks2, marks3);
    printf("Total: %.2f\nAverage: %.2f\n",
           marks1 + marks2 + marks3,
           (marks1 + marks2 + marks3) / 3.0f);
    return 0;
}
