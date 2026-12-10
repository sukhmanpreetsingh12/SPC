/*
 * Experiment 18 : Loop applications and jump statements
 *   (a) Print the first 10 Fibonacci numbers
 *   (b) Sum of even numbers from 1 to N
 *   (c) Demonstrate break, continue, and goto inside loops
 */

#include <stdio.h>

int main(void)
{
    int       i, j, n;
    long long first = 0, second = 1, next;
    long long even_sum = 0;

    /* ===== (a) First 10 Fibonacci numbers ===== */
    printf("=== (a) First 10 Fibonacci Numbers ===\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%lld", first);
        if (i < 10)
        {
            printf(", ");
        }
        next   = first + second;
        first  = second;
        second = next;
    }
    printf("\n");

    /* ===== (b) Sum of even numbers till N ===== */
    printf("\n=== (b) Sum of Even Numbers Till N ===\n");
    printf("Enter a positive integer N: ");
    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Error: N must be a positive integer.\n");
        return 1;
    }

    for (i = 2; i <= n; i += 2)
    {
        even_sum += i;
    }
    printf("Sum of even numbers from 1 to %d = %lld\n", n, even_sum);

    /* ===== (c) break, continue and goto in loops ===== */
    printf("\n=== (c) Demonstration of continue, break and goto ===\n");

    /* 1. continue skips multiples of 3; break stops when i reaches 10 */
    printf("Numbers 1..15 (skip multiples of 3, stop at 10):\n");
    for (i = 1; i <= 15; i++)
    {
        if (i == 10)
        {
            printf("[break at %d]", i);
            break;                  /* terminate the loop immediately */
        }
        if (i % 3 == 0)
        {
            continue;               /* skip printing multiples of 3   */
        }
        printf("%d ", i);
    }
    printf("\n");

    /* 2. goto exits nested loops as soon as pair (2, 3) is reached */
    printf("\nSearching pair (2, 3) in nested loop using goto:\n");
    for (i = 1; i <= 3; i++)
    {
        for (j = 1; j <= 4; j++)
        {
            printf("Checking (%d, %d)\n", i, j);
            if (i == 2 && j == 3)
            {
                goto found_pair;    /* jump directly out of both loops */
            }
        }
    }

found_pair:
    printf("Exited nested loop via goto at pair (%d, %d).\n", i, j);

    return 0;
}
