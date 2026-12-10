/*
 * Experiment 20 : User-defined functions
 *   (a) Calculate factorial of a number
 *   (b) Check whether a number is prime
 *   (c) Swap two numbers using call by reference
 */

#include <stdio.h>

/* Function prototypes */
unsigned long long factorial(int n);
int                is_prime(int n);
void               swap_numbers(int *x, int *y);

int main(void)
{
    int fact_n, prime_n, a, b;

    /* ---- (a) Factorial ---- */
    printf("=== (a) Factorial Calculation ===\n");
    printf("Enter a non-negative integer (0 to 20): ");
    if (scanf("%d", &fact_n) != 1 || fact_n < 0 || fact_n > 20)
    {
        printf("Error: enter an integer between 0 and 20.\n");
        return 1;
    }
    printf("Factorial of %d = %llu\n", fact_n, factorial(fact_n));

    /* ---- (b) Prime Check ---- */
    printf("\n=== (b) Prime Number Check ===\n");
    printf("Enter an integer to check for prime: ");
    if (scanf("%d", &prime_n) != 1)
    {
        printf("Error: invalid integer.\n");
        return 1;
    }
    if (is_prime(prime_n))
    {
        printf("%d is a PRIME number.\n", prime_n);
    }
    else
    {
        printf("%d is NOT a prime number.\n", prime_n);
    }

    /* ---- (c) Swap Two Numbers ---- */
    printf("\n=== (c) Swap Two Numbers ===\n");
    printf("Enter two integers (a and b): ");
    if (scanf("%d %d", &a, &b) != 2)
    {
        printf("Error: invalid input.\n");
        return 1;
    }
    printf("Before swap : a = %d, b = %d\n", a, b);
    swap_numbers(&a, &b);
    printf("After swap  : a = %d, b = %d\n", a, b);

    return 0;
}

/* Computes n! iteratively */
unsigned long long factorial(int n)
{
    unsigned long long result = 1;
    int i;

    for (i = 2; i <= n; i++)
    {
        result *= (unsigned long long)i;
    }
    return result;
}

/* Returns 1 if n is prime, 0 otherwise */
int is_prime(int n)
{
    int i;

    if (n < 2)
    {
        return 0;
    }
    for (i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

/* Swaps the values stored at addresses x and y */
void swap_numbers(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
