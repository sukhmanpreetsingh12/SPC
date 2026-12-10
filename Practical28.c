/*
 * Experiment 28 : Add two complex numbers using structures
 */

#include <stdio.h>

struct Complex
{
    double real;
    double imag;
};

/* Function prototypes */
struct Complex add_complex(struct Complex c1, struct Complex c2);
void           print_complex(struct Complex c);

int main(void)
{
    struct Complex c1, c2, sum;

    printf("Enter first complex number (real and imaginary parts): ");
    if (scanf("%lf %lf", &c1.real, &c1.imag) != 2)
    {
        printf("Error: invalid input.\n");
        return 1;
    }

    printf("Enter second complex number (real and imaginary parts): ");
    if (scanf("%lf %lf", &c2.real, &c2.imag) != 2)
    {
        printf("Error: invalid input.\n");
        return 1;
    }

    sum = add_complex(c1, c2);

    printf("\n========== COMPLEX NUMBER ADDITION ==========\n");
    printf("%-16s : ", "First Number");
    print_complex(c1);
    printf("\n%-16s : ", "Second Number");
    print_complex(c2);
    printf("\n%-16s : ", "Sum");
    print_complex(sum);
    printf("\n=============================================\n");

    return 0;
}

/* Returns the sum of two complex numbers */
struct Complex add_complex(struct Complex c1, struct Complex c2)
{
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

/* Prints a complex number cleanly as (a + bi) or (a - bi) */
void print_complex(struct Complex c)
{
    if (c.imag >= 0.0)
    {
        printf("%.2f + %.2fi", c.real, c.imag);
    }
    else
    {
        printf("%.2f - %.2fi", c.real, -c.imag);
    }
}
