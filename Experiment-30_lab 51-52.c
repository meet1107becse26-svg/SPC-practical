#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[50];
    int n;

    printf("Enter number of students (max 50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid count.\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d roll number: ", i + 1);
        scanf("%d", &students[i].rollNo);
        printf("Student %d name: ", i + 1);
        scanf(" %49[^\n]", students[i].name);
        printf("Student %d marks: ", i + 1);
        scanf("%f", &students[i].marks);
    }

    printf("\n--- STUDENT RECORDS ---\n");
    for (int i = 0; i < n; i++) {
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               students[i].rollNo, students[i].name, students[i].marks);
    }
    return 0;
}
