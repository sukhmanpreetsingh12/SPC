/*
 * Experiment 16 : Printing star patterns using nested for loops
 *   (a) Left-aligned half-pyramid of stars (6 rows)
 *   (b) Right-aligned half-pyramid of stars (6 rows)
 */

#include <stdio.h>

#define ROWS 6

int main(void)
{
    int row, col, space;

    /* -------- Pattern (a): Left-aligned half-pyramid -------- */
    printf("Pattern (a):\n");
    for (row = 1; row <= ROWS; row++)
    {
        for (col = 1; col <= row; col++)
        {
            printf("*");
            if (col < row)
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    /* -------- Pattern (b): Right-aligned half-pyramid ------- */
    printf("\nPattern (b):\n");
    for (row = 1; row <= ROWS; row++)
    {
        /* Print two spaces per missing column to right-align stars */
        for (space = 1; space <= ROWS - row; space++)
        {
            printf("  ");
        }
        for (col = 1; col <= row; col++)
        {
            printf("*");
            if (col < row)
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
