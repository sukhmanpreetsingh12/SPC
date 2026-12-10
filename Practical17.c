/*
 * Experiment 17 : 6x6 Multiplication grid number pattern
 *   Prints row * col for rows 1..6 and columns 1..6
 */

#include <stdio.h>

#define GRID_SIZE 6

int main(void)
{
    int row, col;

    printf("--- 6x6 Multiplication Pattern ---\n");
    for (row = 1; row <= GRID_SIZE; row++)
    {
        for (col = 1; col <= GRID_SIZE; col++)
        {
            /* Left-align each value in a 4-character wide column */
            printf("%-4d", row * col);
        }
        printf("\n");
    }

    return 0;
}
