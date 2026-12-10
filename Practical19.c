/*
 * Experiment 19 : Display prime numbers between intervals using functions
 */

#include <stdio.h>

/* Function prototypes */
int  is_prime(int num);
void display_primes(int start, int end);

int main(void)
{
    int low, high, temp;

    printf("Enter two integers (lower and upper interval): ");
    if (scanf("%d %d", &low, &high) != 2)
    {
        printf("Error: please enter two valid integers.\n");
        return 1;
    }

    /* Swap bounds if entered in reverse order */
    if (low > high)
    {
        temp = low;
        low  = high;
        high = temp;
        printf("Note: Interval swapped to [%d, %d].\n", low, high);
    }

    display_primes(low, high);
    return 0;
}

/* Returns 1 if num is prime, 0 otherwise */
int is_prime(int num)
{
    int i;

    if (num < 2)
    {
        return 0;
    }

    for (i = 2; i <= num / i; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

/* Prints every prime number in the closed interval [start, end] */
void display_primes(int start, int end)
{
    int n, count = 0;

    printf("\n--- Prime Numbers Between %d and %d ---\n", start, end);
    for (n = start; n <= end; n++)
    {
        if (is_prime(n))
        {
            printf("%d ", n);
            count++;
        }
    }

    if (count == 0)
    {
        printf("None");
    }
    printf("\nTotal prime numbers found : %d\n", count);
}
