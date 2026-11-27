#include <stdio.h>
#include <math.h>

int main()
{
    double a = 2, b = 3, c, d;
    double r1, r2;
    double Q;

    printf("Enter pump flow value Q: ");
    scanf("%lf", &Q);

    c = -Q;
    d = b * b - 4 * a * c;

    if (d < 0)
    {
        printf("No real roots. Watering suppressed.\n");
        return 0;
    }

    r1 = (-b + sqrt(d)) / (2 * a);
    r2 = (-b - sqrt(d)) / (2 * a);

    printf("Root 1 = %.2lf\n", r1);
    printf("Root 2 = %.2lf\n", r2);

    if (r1 >= 0 && r1 <= 60 && r2 >= 0 && r2 <= 60)
    {
        printf("Shortest feasible duration: %.2lf\n",
               (r1 < r2) ? r1 : r2);
    }
    else if (r1 >= 0 && r1 <= 60)
    {
        printf("Selected duration: %.2lf\n", r1);
    }
    else if (r2 >= 0 && r2 <= 60)
    {
        printf("Selected duration: %.2lf\n", r2);
    }
    else
    {
        printf("No feasible duration. Watering suppressed.\n");
    }

    return 0;
}
