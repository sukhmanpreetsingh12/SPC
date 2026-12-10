/*
 * Experiment 24 : Multiply two matrices using multi-dimensional arrays
 */

#include <stdio.h>

#define MAX_DIM 10

int main(void)
{
    int matA[MAX_DIM][MAX_DIM], matB[MAX_DIM][MAX_DIM];
    int prod[MAX_DIM][MAX_DIM];
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of Matrix A (1 to %d): ", MAX_DIM);
    if (scanf("%d %d", &r1, &c1) != 2 ||
        r1 < 1 || r1 > MAX_DIM || c1 < 1 || c1 > MAX_DIM)
    {
        printf("Error: invalid dimensions for Matrix A.\n");
        return 1;
    }

    printf("Enter rows and columns of Matrix B (1 to %d): ", MAX_DIM);
    if (scanf("%d %d", &r2, &c2) != 2 ||
        r2 < 1 || r2 > MAX_DIM || c2 < 1 || c2 > MAX_DIM)
    {
        printf("Error: invalid dimensions for Matrix B.\n");
        return 1;
    }

    /* Compatibility check for matrix multiplication */
    if (c1 != r2)
    {
        printf("Error: multiplication not possible (c1=%d != r2=%d).\n",
               c1, r2);
        return 1;
    }

    printf("\nEnter elements of Matrix A (%d x %d):\n", r1, c1);
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            if (scanf("%d", &matA[i][j]) != 1)
            {
                printf("Error: invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nEnter elements of Matrix B (%d x %d):\n", r2, c2);
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            if (scanf("%d", &matB[i][j]) != 1)
            {
                printf("Error: invalid input.\n");
                return 1;
            }
        }
    }

    /* Compute product: prod[i][j] = sum(matA[i][k] * matB[k][j]) */
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            prod[i][j] = 0;
            for (k = 0; k < c1; k++)
            {
                prod[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }

    printf("\n--- Resultant Product Matrix (%d x %d) ---\n", r1, c2);
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%6d", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}
