/*
 * Experiment 30 : Menu-driven program demonstrating string functions
 *   Functions: strlen(), strcpy(), strcat(), strcmp(), and strrev()
 *   Note: strrev() is provided by MinGW/Windows <string.h>; a portable
 *         fallback is included for non-Windows (Linux/POSIX) compilers.
 */

#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

/* Clears remaining characters up to newline from stdin */
void clear_input_buffer(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        /* discard */
    }
}

/* Safely reads a line of text and strips the trailing newline */
int read_string(const char *prompt, char *buffer, size_t size)
{
    printf("%s", prompt);
    if (fgets(buffer, (int)size, stdin) == NULL)
    {
        return 0;
    }
    buffer[strcspn(buffer, "\n")] = '\0';
    return 1;
}

#ifndef _WIN32
/* Standard fallback for strrev() on non-Windows compilers */
char *strrev(char *str)
{
    size_t i = 0, j = strlen(str);
    char   temp;

    if (j == 0)
    {
        return str;
    }
    j--;
    while (i < j)
    {
        temp   = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    return str;
}
#endif

int main(void)
{
    char str1[MAX_LEN * 2];         /* extra space for strcat() result */
    char str2[MAX_LEN];
    int  choice, cmp_result;

    do
    {
        printf("\n========== STRING FUNCTIONS MENU ==========\n");
        printf("1. Find Length       (strlen)\n");
        printf("2. Copy String       (strcpy)\n");
        printf("3. Concatenate       (strcat)\n");
        printf("4. Compare Strings   (strcmp)\n");
        printf("5. Reverse String    (strrev)\n");
        printf("6. Exit\n");
        printf("===========================================\n");
        printf("Enter your choice (1-6): ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Error: invalid menu choice.\n");
            clear_input_buffer();
            choice = 0;
            continue;
        }
        clear_input_buffer();

        switch (choice)
        {
            case 1:
                if (!read_string("Enter a string: ", str1, MAX_LEN))
                {
                    return 1;
                }
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                break;

            case 2:
                if (!read_string("Enter source string: ", str1, MAX_LEN))
                {
                    return 1;
                }
                strcpy(str2, str1);
                printf("Source string      : \"%s\"\n", str1);
                printf("Copied string      : \"%s\"\n", str2);
                break;

            case 3:
                if (!read_string("Enter first string : ", str1, MAX_LEN) ||
                    !read_string("Enter second string: ", str2, MAX_LEN))
                {
                    return 1;
                }
                if (strlen(str1) + strlen(str2) < sizeof(str1))
                {
                    strcat(str1, str2);
                    printf("Concatenated string: \"%s\"\n", str1);
                }
                else
                {
                    printf("Error: combined string exceeds buffer limit.\n");
                }
                break;

            case 4:
                if (!read_string("Enter first string : ", str1, MAX_LEN) ||
                    !read_string("Enter second string: ", str2, MAX_LEN))
                {
                    return 1;
                }
                cmp_result = strcmp(str1, str2);
                if (cmp_result == 0)
                {
                    printf("Result: Both strings are EQUAL.\n");
                }
                else if (cmp_result < 0)
                {
                    printf("Result: \"%s\" comes BEFORE \"%s\".\n",
                           str1, str2);
                }
                else
                {
                    printf("Result: \"%s\" comes AFTER \"%s\".\n",
                           str1, str2);
                }
                break;

            case 5:
                if (!read_string("Enter a string to reverse: ", str1, MAX_LEN))
                {
                    return 1;
                }
                strrev(str1);
                printf("Reversed string    : \"%s\"\n", str1);
                break;

            case 6:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please select between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}
