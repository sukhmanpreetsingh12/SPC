/*
 * Experiment 26 : Structure for student details using an array of structs
 */

#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 50
#define NAME_SIZE    50

struct Student
{
    int   roll_no;
    char  name[NAME_SIZE];
    int   age;
    float marks;
};

/* Clears any remaining characters up to the next newline from stdin */
void clear_input_buffer(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        /* discard */
    }
}

int main(void)
{
    struct Student students[MAX_STUDENTS];
    int n, i;

    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STUDENTS)
    {
        printf("Error: invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\n--- Enter Details of Student %d ---\n", i + 1);

        printf("Roll Number     : ");
        if (scanf("%d", &students[i].roll_no) != 1 ||
            students[i].roll_no <= 0)
        {
            printf("Error: invalid roll number.\n");
            return 1;
        }
        clear_input_buffer();

        printf("Full Name       : ");
        if (fgets(students[i].name, sizeof(students[i].name), stdin) == NULL)
        {
            printf("Error: could not read name.\n");
            return 1;
        }
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Age             : ");
        if (scanf("%d", &students[i].age) != 1 || students[i].age <= 0)
        {
            printf("Error: invalid age.\n");
            return 1;
        }

        printf("Marks (0-100)   : ");
        if (scanf("%f", &students[i].marks) != 1 ||
            students[i].marks < 0.0f || students[i].marks > 100.0f)
        {
            printf("Error: marks must be between 0 and 100.\n");
            return 1;
        }
    }

    printf("\n==================== STUDENT RECORDS ====================\n");
    printf("%-10s %-24s %-8s %-10s\n", "Roll No.", "Name", "Age", "Marks");
    printf("---------------------------------------------------------\n");
    for (i = 0; i < n; i++)
    {
        printf("%-10d %-24s %-8d %.2f\n",
               students[i].roll_no,
               students[i].name,
               students[i].age,
               students[i].marks);
    }
    printf("=========================================================\n");

    return 0;
}
