/*
 * Experiment 2 : Print "Hello, C!" on the screen
 * Demonstrates : basic C syntax, main() function and comments
 */

#include <stdio.h>      // standard input/output library

// Program execution always begins at the main() function
int main(void)
{
    // Every statement in C is terminated by a semicolon
    printf("Hello, C!\n");

    /* This multi-line comment is ignored by the compiler.
       The next statement is commented out, so it will NOT be executed:
       printf("This line will never be printed.\n");
    */

    return 0;           // successful termination
}
