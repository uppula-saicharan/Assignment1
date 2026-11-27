#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char original[100];
    char normalized[32];
    int i, j, len;

    printf("Enter field name: ");
    fgets(original, sizeof(original), stdin);

    original[strcspn(original, "\n")] = '\0';

    /* Remove leading spaces */
    i = 0;
    while (original[i] == ' ')
        i++;

    /* Copy into bounded display buffer */
    j = 0;

    while (original[i] != '\0' && j < 30)
    {
        if (!(original[i] == ' ' && j > 0 && normalized[j - 1] == ' '))
        {
            normalized[j++] = original[i];
        }
        i++;
    }

    /* Remove trailing space */
    while (j > 0 && normalized[j - 1] == ' ')
        j--;

    normalized[j] = '\0';

    /* Convert display name to uppercase */
    for (i = 0; normalized[i] != '\0'; i++)
    {
        normalized[i] = toupper((unsigned char)normalized[i]);
    }

    printf("\nOriginal name: %s\n", original);
    printf("Display name: %s\n", normalized);

    return 0;
}