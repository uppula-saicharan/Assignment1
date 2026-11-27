#include <stdio.h>

int main()
{
    int a[8][8];
    float avg[8];
    int count[8];
    int i, j, temp;
    int rank[8];

    printf("Enter soil moisture readings (8x8):\n");

    for (i = 0; i < 8; i++)
    {
        count[i] = 0;
        avg[i] = 0;

        for (j = 0; j < 8; j++)
        {
            scanf("%d", &a[i][j]);

            if (a[i][j] != -1)
            {
                avg[i] += a[i][j];
                count[i]++;
            }
        }

        if (count[i] > 0)
            avg[i] /= count[i];
        else
            avg[i] = 9999;
    }

    for (i = 0; i < 8; i++)
        rank[i] = i;

    /* Sort field indexes by average moisture */
    for (i = 0; i < 7; i++)
    {
        for (j = i + 1; j < 8; j++)
        {
            if (avg[rank[i]] > avg[rank[j]])
            {
                temp = rank[i];
                rank[i] = rank[j];
                rank[j] = temp;
            }
        }
    }

    printf("\nThree driest fields:\n");

    for (i = 0; i < 3; i++)
    {
        if (count[rank[i]] > 0)
        {
            printf("Rank %d: Field %d, Average = %.2f\n",
                   i + 1, rank[i] + 1, avg[rank[i]]);
        }
    }

    return 0;
}