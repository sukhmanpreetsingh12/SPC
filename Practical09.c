/*
 * Experiment 9 : Evaluating mathematical equations
 *   (i)   V = u + a*t
 *   (ii)  S = u*t + (1/2)*a*t^2
 *   (iii) T = 2*a + b + 9*c
 *   (iv)  H = sqrt(b^2) / p^2
 *
 * Compile with the math library:  gcc eq.c -o eq -lm
 */

#include <stdio.h>
#include <math.h>                   /* sqrt() */

int main(void)
{
    double u, a, t;                 /* inputs for equations (i) and (ii)  */
    double b, c, p;                 /* inputs for equations (iii) and (iv) */
    double v, s, T, h;

    /* ------------ Equations of motion (i) and (ii) ------------ */
    printf("Enter initial velocity u, acceleration a and time t: ");
    if (scanf("%lf %lf %lf", &u, &a, &t) != 3)
    {
        printf("Error: invalid input.\n");
        return 1;
    }

    v = u + a * t;                              /* (i)  V = u + at        */
    s = u * t + 0.5 * a * t * t;                /* (ii) S = ut + 1/2 at^2 */

    printf("\n(i)  V = u + at          = %.2f\n", v);
    printf("(ii) S = ut + 1/2 at^2   = %.2f\n", s);

    /* ------------ Equations (iii) and (iv) ------------ */
    printf("\nEnter values of a, b, c and p: ");
    if (scanf("%lf %lf %lf %lf", &a, &b, &c, &p) != 4)
    {
        printf("Error: invalid input.\n");
        return 1;
    }

    T = 2 * a + b + 9 * c;                      /* (iii) T = 2a + b + 9c  */
    printf("\n(iii) T = 2a + b + 9c    = %.2f\n", T);

    if (p == 0)                                 /* avoid division by zero */
    {
        printf("(iv)  H = sqrt(b^2)/p^2  : not defined because p = 0\n");
    }
    else
    {
        h = sqrt(b * b) / (p * p);              /* (iv) H = sqrt(b^2)/p^2 */
        printf("(iv)  H = sqrt(b^2)/p^2  = %.2f\n", h);
    }

    return 0;
}
