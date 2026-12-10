/*
 * Experiment 22 : 1D array (student marks statistics) and
 *                 2D array (matrix addition)
 */

#include <stdio.h>

#define MAX_STUDENTS 50
#define MAX_DIM      10

int main(void)
{
    /* ---- Variables for Part 1: 1D Array ---- */
    float marks[MAX_STUDENTS];
    float total = 0.0f, average, highest, lowest;
    int   n, i, j;

    /* ---- Variables for Part 2: 2D Array ---- */
    int rows, cols;
    int matA[MAX_DIM][MAX_DIM], matB[MAX_DIM][MAX_DIM];
    int sumMat[MAX_DIM][MAX_DIM];

    /* ============== Part 1: Student Marks (1D Array) ============== */
    printf("=== Part 1: Student Marks Analysis (1D Array) ===\n");
    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STUDENTS)
    {
        printf("Error: invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter marks for student %d (0 to 100): ", i + 1);
        if (scanf("%f", &marks[i]) != 1 ||
            marks[i] < 0.0f || marks[i] > 100.0f)
        {
            printf("Error: marks must be between 0 and 100.\n");
            return 1;
        }
    }

    highest = marks[0];
    lowest  = marks[0];
    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > highest)
        {
            highest = marks[i];
        }
        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }
    average = total / n;

    printf("\n--- Marks Summary ---\n");
    printf("%-15s : %.2f\n", "Total Marks", total);
    printf("%-15s : %.2f\n", "Average Marks", average);
    printf("%-15s : %.2f\n", "Highest Marks", highest);
    printf("%-15s : %.2f\n", "Lowest Marks", lowest);

    /* ============== Part 2: Matrix Addition (2D Array) ============== */
    printf("\n=== Part 2: Matrix Addition (2D Array) ===\n");
    printf("Enter rows and columns (1 to %d): ", MAX_DIM);
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > MAX_DIM || cols < 1 || cols > MAX_DIM)
    {
        printf("Error: invalid matrix dimensions.\n");
        return 1;
    }

    printf("Enter elements of Matrix A (%d x %d):\n", rows, cols);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (scanf("%d", &matA[i][j]) != 1)
            {
                printf("Error: invalid matrix element.\n");
                return 1;
            }
        }
    }

    printf("Enter elements of Matrix B (%d x %d):\n", rows, cols);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (scanf("%d", &matB[i][j]) != 1)
            {
                printf("Error: invalid matrix element.\n");
                return 1;
            }
            sumMat[i][j] = matA[i][j] + matB[i][j];
        }
    }

    printf("\n--- Resultant Matrix (A + B) ---\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%5d", sumMat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
