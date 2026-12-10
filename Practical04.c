/*
 * Experiment 4 : Student details with formatted output
 */

#include <stdio.h>
#include <string.h>

#define NAME_SIZE 50

int main(void)
{
    char  name[NAME_SIZE];
    int   age;
    float mark1, mark2, mark3;
    float total, percentage;

    /* fgets() reads the full line, so names with spaces are accepted */
    printf("Enter student name          : ");
    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        printf("Error: could not read the name.\n");
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';       /* remove the trailing newline */

    printf("Enter age                   : ");
    if (scanf("%d", &age) != 1 || age <= 0)
    {
        printf("Error: invalid age.\n");
        return 1;
    }

    printf("Enter marks in 3 subjects   : ");
    if (scanf("%f %f %f", &mark1, &mark2, &mark3) != 3)
    {
        printf("Error: invalid marks.\n");
        return 1;
    }

    total      = mark1 + mark2 + mark3;
    percentage = (total / 300.0f) * 100.0f;   /* each subject is out of 100 */

    /* Formatted output: %-15s left-aligns the text in a 15 character field */
    printf("\n========== STUDENT DETAILS ==========\n");
    printf("%-15s : %s\n",     "Name", name);
    printf("%-15s : %d years\n", "Age", age);
    printf("%-15s : %.2f\n",   "Subject 1", mark1);
    printf("%-15s : %.2f\n",   "Subject 2", mark2);
    printf("%-15s : %.2f\n",   "Subject 3", mark3);
    printf("%-15s : %.2f / 300\n", "Total", total);
    printf("%-15s : %.2f%%\n", "Percentage", percentage);
    printf("=====================================\n");

    return 0;
}
