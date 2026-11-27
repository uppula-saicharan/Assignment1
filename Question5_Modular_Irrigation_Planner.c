#include <stdio.h>

int validateMoisture(float moisture)
{
    if (moisture >= 0 && moisture <= 100)
        return 1;

    return 0;
}

void planIrrigation(float moisture, int *minutes, int *warning)
{
    *minutes = 0;
    *warning = 0;

    if (!validateMoisture(moisture))
    {
        *warning = 1;
        return;
    }

    if (moisture < 20)
        *minutes = 30;
    else if (moisture < 35)
        *minutes = 15;
    else
        *minutes = 0;
}

void displayResult(int minutes, int warning)
{
    if (warning)
    {
        printf("Invalid moisture reading!\n");
        printf("Warning: Irrigation not planned.\n");
    }
    else
    {
        printf("Planned watering duration: %d minutes\n", minutes);
    }
}

int main()
{
    float moisture;
    int minutes, warning;

    printf("Enter soil moisture percentage: ");
    scanf("%f", &moisture);

    planIrrigation(moisture, &minutes, &warning);
    displayResult(minutes, warning);

    return 0;
}