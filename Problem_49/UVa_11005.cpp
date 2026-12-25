#include <stdio.h>

int main()
{
    int T, N;
    int cost[36];
    int col[37];
    int i, j, k, x, min;

    scanf("%d", &T);

    for (k = 1; k <= T; k++)
    {
        printf("Case %d:\n", k);

        for (i = 0; i < 36; i++)
        {
            scanf("%d", &cost[i]);
        }

        scanf("%d", &N);

        for (i = 0; i < N; i++)
        {
            scanf("%d", &x);

            for (j = 2; j <= 36; j++)
            {
                int n = x;
                col[j] = 0;

                do{
                    col[j] += cost[n % j];
                    n /= j;
                } while (n != 0);
            }

            min = col[2];

            for (j = 3; j <= 36; j++)
            {
                if (col[j] < min)
                {
                    min = col[j];
                }
            }

            printf("Cheapest base(s) for number %d:", x);

            for (j = 2; j <= 36; j++)
            {
                if (col[j] == min)
                {
                    printf(" %d", j);
                }
            }

            printf("\n");
        }

        if (k < T)
        {
            printf("\n");
        }
    }

    return 0;
}
