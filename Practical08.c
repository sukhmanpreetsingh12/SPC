/*
 * Experiment 8 : Maximum of three numbers using the ternary operator
 */

#include <stdio.h>

int main(void)
{
    int num1, num2, num3;
    int largest;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &num1, &num2, &num3) != 3)
    {
        printf("Error: invalid input.\n");
        return 1;
    }

    /* Nested ternary operator:
         if num1 > num2 -> compare num1 with num3
         otherwise      -> compare num2 with num3 */
    largest = (num1 > num2) ? ((num1 > num3) ? num1 : num3)
                            : ((num2 > num3) ? num2 : num3);

    printf("\nNumbers entered : %d, %d, %d\n", num1, num2, num3);
    printf("Maximum number  : %d\n", largest);

    return 0;
}
