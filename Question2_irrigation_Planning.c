#include <stdio.h>

int main()
{
    int n, i;
    float moisture, rain;
    int minutes, total = 0;

    printf("Enter number of fields: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("\nField %d\n", i);

        printf("Enter moisture (-1 for missing): ");
        scanf("%f", &moisture);

        printf("Enter rainfall: ");
        scanf("%f", &rain);

        if (moisture == -1)
        {
            minutes = 0;
            printf("Missing moisture. Watering skipped.\n");
        }
        else if (moisture < 20 && rain < 5)
        {
            minutes = 30;
        }
        else if (moisture < 35 && rain < 5)
        {
            minutes = 15;
        }
        else
        {
            minutes = 0;
        }

        if (total + minutes > 120)
        {
            minutes = 120 - total;
        }

        total += minutes;

        printf("Watering time: %d minutes\n", minutes);
    }

    printf("\nTotal watering time: %d minutes\n", total);

    return 0;
}