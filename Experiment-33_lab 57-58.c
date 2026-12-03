#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char department[40];
    float salary;
};

int main(void) {
    struct Employee employees[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEmployee %d ID: ", i + 1);
        scanf("%d", &employees[i].id);
        printf("Name: ");
        scanf(" %49[^\n]", employees[i].name);
        printf("Department: ");
        scanf(" %39[^\n]", employees[i].department);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    printf("\n--- EMPLOYEE DETAILS ---\n");
    for (int i = 0; i < 5; i++) {
        printf("\nID: %d\nName: %s\nDepartment: %s\nSalary: %.2f\n",
               employees[i].id, employees[i].name,
               employees[i].department, employees[i].salary);
    }
    return 0;
}
