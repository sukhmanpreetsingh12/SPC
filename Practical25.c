/*
 * Experiment 25 : Transpose of a matrix using 2D arrays
 */

#include <stdio.h>

#define MAX_DIM 10

int main(void)
{
    int matrix[MAX_DIM][MAX_DIM], transpose[MAX_DIM][MAX_DIM];
    int rows, cols, i, j;

    printf("Enter rows and columns of the matrix (1 to %d): ", MAX_DIM);
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > MAX_DIM || cols < 1 || cols > MAX_DIM)
    {
        printf("Error: dimensions must be between 1 and %d.\n", MAX_DIM);
        return 1;
    }

    printf("Enter elements of the %d x %d matrix:\n", rows, cols);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (scanf("%d", &matrix[i][j]) != 1)
            {
                printf("Error: invalid matrix element.\n");
                return 1;
            }
            transpose[j][i] = matrix[i][j];     /* swap row and column */
        }
    }

    printf("\n--- Original Matrix (%d x %d) ---\n", rows, cols);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%5d", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\n--- Transpose Matrix (%d x %d) ---\n", cols, rows);
    for (i = 0; i < cols; i++)
    {
        for (j = 0; j < rows; j++)
        {
            printf("%5d", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
