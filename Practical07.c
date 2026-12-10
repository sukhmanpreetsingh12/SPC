/*
 * Experiment 7 : Operators in C
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter two positive integers (1 to 1000): ");
    if (scanf("%d %d", &a, &b) != 2 || a < 1 || a > 1000 ||
        b < 1 || b > 1000)
    {
        printf("Error: please enter two integers between 1 and 1000.\n");
        return 1;
    }

    /* ---------------- 1. Arithmetic operators ---------------- */
    printf("\n--- Arithmetic operators ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d (integer division)\n", a, b, a / b);
    printf("%d / %d = %.2f (float division)\n", a, b, (float)a / b);
    printf("%d %% %d = %d (remainder)\n", a, b, a % b);

    /* ---------------- 2. Relational operators ---------------- */
    printf("\n--- Relational operators (1 = true, 0 = false) ---\n");
    printf("%d == %d : %d\n", a, b, a == b);
    printf("%d != %d : %d\n", a, b, a != b);
    printf("%d >  %d : %d\n", a, b, a > b);
    printf("%d <  %d : %d\n", a, b, a < b);
    printf("%d >= %d : %d\n", a, b, a >= b);
    printf("%d <= %d : %d\n", a, b, a <= b);

    /* ---------------- 3. Logical operators ---------------- */
    printf("\n--- Logical operators ---\n");
    printf("(%d > 10) && (%d > 10) : %d\n", a, b, (a > 10) && (b > 10));
    printf("(%d > 10) || (%d > 10) : %d\n", a, b, (a > 10) || (b > 10));
    printf("!(%d > %d)             : %d\n", a, b, !(a > b));

    /* ---------------- 4. Assignment operators ---------------- */
    printf("\n--- Assignment operators (c starts as a = %d) ---\n", a);
    c = a;
    printf("c  = a  : %d\n", c);
    c += b;  printf("c += %d : %d\n", b, c);
    c -= b;  printf("c -= %d : %d\n", b, c);
    c *= b;  printf("c *= %d : %d\n", b, c);
    c /= b;  printf("c /= %d : %d\n", b, c);
    c %= b;  printf("c %%= %d : %d\n", b, c);
    c = a;  c &= b;  printf("c = a; c &= %d : %d\n", b, c);
    c = a;  c |= b;  printf("c = a; c |= %d : %d\n", b, c);
    c = a;  c ^= b;  printf("c = a; c ^= %d : %d\n", b, c);
    c = a;  c <<= 1; printf("c = a; c <<= 1 : %d\n", c);
    c = a;  c >>= 1; printf("c = a; c >>= 1 : %d\n", c);

    /* ---------------- 5. Increment / decrement ---------------- */
    printf("\n--- Increment and decrement operators ---\n");
    c = a;
    printf("Initial value of c : %d\n", c);
    printf("Post-increment c++ : %d (value used first)\n", c++);
    printf("Value after c++    : %d\n", c);
    printf("Pre-increment ++c  : %d (value changed first)\n", ++c);
    printf("Post-decrement c-- : %d\n", c--);
    printf("Value after c--    : %d\n", c);
    printf("Pre-decrement --c  : %d\n", --c);

    /* ---------------- 6. Bitwise operators ---------------- */
    printf("\n--- Bitwise operators ---\n");
    printf("%d & %d  = %d\n", a, b, a & b);
    printf("%d | %d  = %d\n", a, b, a | b);
    printf("%d ^ %d  = %d\n", a, b, a ^ b);
    printf("~%d      = %d\n", a, ~a);
    printf("%d << 2  = %d\n", a, a << 2);
    printf("%d >> 2  = %d\n", a, a >> 2);

    return 0;
}
