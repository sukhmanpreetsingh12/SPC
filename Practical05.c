/*
 * Experiment 5 : Variables, constants, naming conventions and scope
 */

#include <stdio.h>

#define MAX_MARKS 100               /* constant using #define */

int score = 100;                    /* global variable: visible everywhere */

int main(void)
{
    /* Variables of different data types */
    int    student_age  = 18;       /* snake_case naming convention  */
    float  cgpa         = 8.75f;
    double distance_km  = 12.3456789;
    char   grade        = 'A';

    /* Constants using the const keyword (value cannot be modified) */
    const float GRAVITY = 9.81f;    /* UPPER_CASE is used for constants */
    const int   DAYS_IN_WEEK = 7;

    printf("Integer  (student_age)  : %d\n", student_age);
    printf("Float    (cgpa)         : %.2f\n", cgpa);
    printf("Double   (distance_km)  : %.7f\n", distance_km);
    printf("Char     (grade)        : %c\n", grade);
    printf("Constant (GRAVITY)      : %.2f\n", GRAVITY);
    printf("Constant (DAYS_IN_WEEK) : %d\n", DAYS_IN_WEEK);
    printf("Constant (MAX_MARKS)    : %d\n", MAX_MARKS);

    /* Scope experiment: the same name is used at three different levels */
    printf("\n--- Scope demonstration ---\n");
    printf("Global score            : %d\n", score);

    {
        int score = 50;             /* local variable hides the global one */
        printf("Local score (main)      : %d\n", score);

        {
            int score = 10;         /* block variable hides the local one */
            printf("Block score (inner)     : %d\n", score);
        }

        printf("Local score again       : %d\n", score);
    }

    printf("Global score again      : %d\n", score);

    return 0;
}
