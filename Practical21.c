/*
 * Experiment 21 : Storage classes in C
 *   Demonstrates auto, static, register, and extern variables
 */

#include <stdio.h>

/* Function prototypes */
void demo_auto_and_static(void);
void demo_register(void);
void demo_extern(void);

int main(void)
{
    /* extern declaration refers to global_counter defined below main() */
    extern int global_counter;

    printf("=== 1. auto vs static Storage Classes ===\n");
    demo_auto_and_static();
    demo_auto_and_static();
    demo_auto_and_static();

    printf("\n=== 2. register Storage Class ===\n");
    demo_register();

    printf("\n=== 3. extern Storage Class ===\n");
    printf("In main() before update : global_counter = %d\n",
           global_counter);
    demo_extern();
    printf("In main() after update  : global_counter = %d\n",
           global_counter);

    return 0;
}

/* Compares an auto local variable with a static local variable */
void demo_auto_and_static(void)
{
    auto   int auto_var   = 0;      /* re-initialised to 0 on every call */
    static int static_var = 0;      /* initialised once; retains value   */

    auto_var++;
    static_var++;

    printf("auto_var = %d  |  static_var = %d\n", auto_var, static_var);
}

/* Uses a register variable as a fast loop counter */
void demo_register(void)
{
    register int i;                 /* hint to keep i in a CPU register  */
    int          sum = 0;

    for (i = 1; i <= 10; i++)
    {
        sum += i;
    }
    printf("Sum of 1..10 computed with register counter = %d\n", sum);
}

/* Accesses and modifies the external variable defined at file end */
void demo_extern(void)
{
    extern int global_counter;      /* links to the definition below     */
    global_counter += 50;
    printf("In demo_extern()        : global_counter = %d\n",
           global_counter);
}

/* Actual definition of the extern variable (placed after its uses) */
int global_counter = 100;
