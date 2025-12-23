#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//program to calculate a student's avergae grade(Task 7)

typedef struct 
{
    char name[25];
    int roll;
    int subject;
    float *marks;
    float average;
} Student;

int main() 
{
    int n,sum=0;
    printf("---Welcome To GradeCalc---\nEnter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) 
    {
        printf("Invalid number of students.\n");
        return 1;
    }

    Student *students = malloc(n * sizeof(Student));
    if (!students) 
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) 
    {
        sum=0;
        printf("\n--- Enter data for student %d ---\n", i + 1);

        printf("Name: ");
        getchar();
        fgets(students[i].name, 25, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Roll number: ");
        scanf("%d", &students[i].roll);

        printf("Number of subjects: ");
        scanf("%d", &students[i].subject);
        if (students[i].subject <= 0) 
        {
            printf("Invalid number of subjects.\n");
            for (int j = 0; j < i; j++) 
            {
                free(students[j].marks);
            }
            free(students);
            return 1;
        }

        students[i].marks = malloc(students[i].subject * sizeof(float));
        if (!students[i].marks) 
        {
            printf("Memory allocation failed for marks.\n");
            for (int j = 0; j < i; j++) 
            {
                free(students[j].marks);
            }
            free(students);
            return 1;
        }

        for (int j = 0; j < students[i].subject; j++) 
        {
            printf("Enter marks for subject %d: ", j + 1);
            scanf("%f", &students[i].marks[j]);
            sum += students[i].marks[j];
        }
        students[i].average = sum/students[i].subject;
    }

    printf("\n\n--- Student Report Cards ---\n");
    for (int i = 0; i < n; i++) 
    {
        printf("Student %d:\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Roll: %d\n", students[i].roll);
        printf("Average marks: %.2f\n\n", students[i].average);
    }

    for (int i = 0; i < n; i++) 
    {
        free(students[i].marks);
    }
    free(students);

    return 0;
}
