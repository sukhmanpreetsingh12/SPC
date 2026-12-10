/*
 * Experiment 29 : Store details of 5 employees using both
 *                 array of structures and array within structure
 */

#include <stdio.h>
#include <string.h>

#define NUM_EMPLOYEES 5
#define NUM_MONTHS    3
#define NAME_SIZE     50
#define DEPT_SIZE     30

struct Employee
{
    int   emp_id;
    char  name[NAME_SIZE];              /* array within structure (string) */
    char  department[DEPT_SIZE];        /* array within structure (string) */
    float monthly_sales[NUM_MONTHS];    /* array within structure (floats) */
    float total_sales;
    float avg_sales;
};

/* Clears remaining characters up to newline from stdin */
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
    /* Array of structures for 5 employees */
    struct Employee emp[NUM_EMPLOYEES];
    int i, m;

    printf("=== Enter Information for %d Employees ===\n", NUM_EMPLOYEES);
    for (i = 0; i < NUM_EMPLOYEES; i++)
    {
        printf("\n--- Employee %d ---\n", i + 1);

        printf("Employee ID : ");
        if (scanf("%d", &emp[i].emp_id) != 1 || emp[i].emp_id <= 0)
        {
            printf("Error: invalid employee ID.\n");
            return 1;
        }
        clear_input_buffer();

        printf("Name        : ");
        if (fgets(emp[i].name, sizeof(emp[i].name), stdin) == NULL)
        {
            printf("Error: could not read name.\n");
            return 1;
        }
        emp[i].name[strcspn(emp[i].name, "\n")] = '\0';

        printf("Department  : ");
        if (fgets(emp[i].department, sizeof(emp[i].department), stdin) == NULL)
        {
            printf("Error: could not read department.\n");
            return 1;
        }
        emp[i].department[strcspn(emp[i].department, "\n")] = '\0';

        emp[i].total_sales = 0.0f;
        printf("Enter sales for %d months: ", NUM_MONTHS);
        for (m = 0; m < NUM_MONTHS; m++)
        {
            if (scanf("%f", &emp[i].monthly_sales[m]) != 1 ||
                emp[i].monthly_sales[m] < 0.0f)
            {
                printf("Error: invalid sales value.\n");
                return 1;
            }
            emp[i].total_sales += emp[i].monthly_sales[m];
        }
        emp[i].avg_sales = emp[i].total_sales / NUM_MONTHS;
    }

    printf("\n====================== EMPLOYEE REPORT ======================\n");
    printf("%-8s %-17s %-13s %-11s %-10s\n",
           "Emp ID", "Name", "Department", "Total", "Average");
    printf("-------------------------------------------------------------\n");
    for (i = 0; i < NUM_EMPLOYEES; i++)
    {
        printf("%-8d %-17s %-13s %-11.2f %-10.2f\n",
               emp[i].emp_id,
               emp[i].name,
               emp[i].department,
               emp[i].total_sales,
               emp[i].avg_sales);
    }
    printf("=============================================================\n");

    return 0;
}
