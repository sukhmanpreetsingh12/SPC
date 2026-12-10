/*
 * Experiment 27 : Add two distances (feet and inches) using structures
 */

#include <stdio.h>

struct Distance
{
    int   feet;
    float inches;
};

/* Function prototype */
struct Distance add_distances(struct Distance d1, struct Distance d2);

int main(void)
{
    struct Distance d1, d2, total;

    printf("--- Enter First Distance ---\n");
    printf("Feet   : ");
    if (scanf("%d", &d1.feet) != 1 || d1.feet < 0)
    {
        printf("Error: feet must be non-negative.\n");
        return 1;
    }
    printf("Inches : ");
    if (scanf("%f", &d1.inches) != 1 || d1.inches < 0.0f)
    {
        printf("Error: inches must be non-negative.\n");
        return 1;
    }

    printf("\n--- Enter Second Distance ---\n");
    printf("Feet   : ");
    if (scanf("%d", &d2.feet) != 1 || d2.feet < 0)
    {
        printf("Error: feet must be non-negative.\n");
        return 1;
    }
    printf("Inches : ");
    if (scanf("%f", &d2.inches) != 1 || d2.inches < 0.0f)
    {
        printf("Error: inches must be non-negative.\n");
        return 1;
    }

    total = add_distances(d1, d2);

    printf("\n========== DISTANCE SUM ==========\n");
    printf("%-15s : %d ft %.2f in\n", "Distance 1", d1.feet, d1.inches);
    printf("%-15s : %d ft %.2f in\n", "Distance 2", d2.feet, d2.inches);
    printf("%-15s : %d ft %.2f in\n", "Total Distance",
           total.feet, total.inches);
    printf("==================================\n");

    return 0;
}

/* Adds two Distance structures and normalizes inches >= 12 into feet */
struct Distance add_distances(struct Distance d1, struct Distance d2)
{
    struct Distance result;
    int extra_feet;

    result.feet   = d1.feet + d2.feet;
    result.inches = d1.inches + d2.inches;

    if (result.inches >= 12.0f)
    {
        extra_feet     = (int)(result.inches / 12.0f);
        result.feet   += extra_feet;
        result.inches -= extra_feet * 12.0f;
    }

    return result;
}
