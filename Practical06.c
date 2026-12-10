/*
 * Experiment 6 : Data types, type modifiers and sizeof operator
 */

#include <stdio.h>
#include <limits.h>                 /* range of the integer data types */

int main(void)
{
    int    number = 10;
    double value  = 3.14;

    printf("%-24s %s\n", "DATA TYPE", "SIZE (bytes)");
    printf("-------------------------------------\n");
    printf("%-24s %zu\n", "char",               sizeof(char));
    printf("%-24s %zu\n", "signed char",        sizeof(signed char));
    printf("%-24s %zu\n", "unsigned char",      sizeof(unsigned char));
    printf("%-24s %zu\n", "short int",          sizeof(short int));
    printf("%-24s %zu\n", "unsigned short int", sizeof(unsigned short int));
    printf("%-24s %zu\n", "int",                sizeof(int));
    printf("%-24s %zu\n", "unsigned int",       sizeof(unsigned int));
    printf("%-24s %zu\n", "long int",           sizeof(long int));
    printf("%-24s %zu\n", "unsigned long int",  sizeof(unsigned long int));
    printf("%-24s %zu\n", "long long int",      sizeof(long long int));
    printf("%-24s %zu\n", "unsigned long long", sizeof(unsigned long long));
    printf("%-24s %zu\n", "float",              sizeof(float));
    printf("%-24s %zu\n", "double",             sizeof(double));
    printf("%-24s %zu\n", "long double",        sizeof(long double));

    /* sizeof can also be applied to variables and expressions */
    printf("\nsizeof(number)         = %zu bytes\n", sizeof(number));
    printf("sizeof(value)          = %zu bytes\n", sizeof(value));
    printf("sizeof(number * value) = %zu bytes\n", sizeof(number * value));

    /* Range of the integer types with modifiers */
    printf("\n--- Range of integer types ---\n");
    printf("signed char        : %d to %d\n", SCHAR_MIN, SCHAR_MAX);
    printf("unsigned char      : 0 to %d\n", UCHAR_MAX);
    printf("short int          : %d to %d\n", SHRT_MIN, SHRT_MAX);
    printf("unsigned short int : 0 to %d\n", USHRT_MAX);
    printf("int                : %d to %d\n", INT_MIN, INT_MAX);
    printf("unsigned int       : 0 to %u\n", UINT_MAX);
    printf("long int           : %ld to %ld\n", LONG_MIN, LONG_MAX);
    printf("unsigned long int  : 0 to %lu\n", ULONG_MAX);
    printf("long long int      : %lld to %lld\n", LLONG_MIN, LLONG_MAX);
    printf("unsigned long long : 0 to %llu\n", ULLONG_MAX);

    return 0;
}
