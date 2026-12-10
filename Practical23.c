/*
 * Experiment 23 : Find all duplicate elements in an integer array
 */

#include <stdio.h>

#define MAX_SIZE 100

int main(void)
{
    int arr[MAX_SIZE];
    int visited[MAX_SIZE] = {0};    /* tracks already-counted elements */
    int n, i, j, count, dup_found = 0;

    printf("Enter number of elements (1 to %d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE)
    {
        printf("Error: array size must be between 1 and %d.\n", MAX_SIZE);
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            printf("Error: invalid integer input.\n");
            return 1;
        }
    }

    printf("\n--- Duplicate Elements ---\n");
    for (i = 0; i < n; i++)
    {
        if (visited[i])
        {
            continue;               /* already processed this value */
        }

        count = 1;
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                visited[j] = 1;
                count++;
            }
        }

        if (count > 1)
        {
            printf("Value %-8d appears %d times\n", arr[i], count);
            dup_found = 1;
        }
    }

    if (!dup_found)
    {
        printf("No duplicate elements found in the array.\n");
    }

    return 0;
}
