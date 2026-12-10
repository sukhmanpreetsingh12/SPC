/*
 * Experiment 1 : First C program - "Hello, World!"
 *
 * Set-up steps followed before running this program:
 *   1. Installed the GCC compiler (MinGW-w64) and the Code::Blocks IDE.
 *   2. Created a new "Console application" project and added main.c.
 *   3. Compiled and ran the program using Build and Run in the IDE, or
 *      from the terminal with the commands:
 *          gcc hello.c -o hello
 *          ./hello          (hello.exe on Windows)
 */

#include <stdio.h>      /* header file that declares printf() */

int main(void)
{
    /* printf() writes the given text to the standard output (console) */
    printf("Hello, World!\n");

    /* Returning 0 tells the operating system the program ended normally */
    return 0;
}
