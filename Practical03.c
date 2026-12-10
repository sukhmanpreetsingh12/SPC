/*
 * Experiment 3 : Macros and preprocessor directives
 */

#include <stdio.h>                  // include the standard I/O header

/* Symbolic constants (object-like macros) */
#define PI            3.14159
#define MAX_STUDENTS  60
#define COLLEGE_NAME  "Chitkara University"

/* Function-like macros - arguments are wrapped in brackets for safety */
#define SQUARE(x)        ((x) * (x))
#define AREA_CIRCLE(r)   (PI * SQUARE(r))
#define AREA_RECT(l, b)  ((l) * (b))
#define LARGER(a, b)     ((a) > (b) ? (a) : (b))

/* Conditional compilation: set to 0 to remove the debug message */
#define DEBUG_MODE 1

int main(void)
{
    int    side   = 7;
    int    length = 12, breadth = 5;
    double radius = 4.5;

    printf("College           : %s\n", COLLEGE_NAME);
    printf("Maximum students  : %d\n", MAX_STUDENTS);
    printf("Value of PI       : %.5f\n\n", PI);

    printf("Square of %d       : %d\n", side, SQUARE(side));
    printf("Area of circle (r = %.1f) : %.2f\n", radius, AREA_CIRCLE(radius));
    printf("Area of rectangle (%d x %d) : %d\n",
           length, breadth, AREA_RECT(length, breadth));
    printf("Larger of %d and %d : %d\n",
           length, breadth, LARGER(length, breadth));

#if DEBUG_MODE
    printf("\n[DEBUG] Compiled on %s at %s\n", __DATE__, __TIME__);
#endif

    /* Effect of comments: the line below is commented out, so the
       compiler ignores it and it produces no output.
    printf("This statement is inside a comment.\n");
    */

    return 0;
}
