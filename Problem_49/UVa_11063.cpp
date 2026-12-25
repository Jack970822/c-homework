#include <stdio.h>

int main()
{
    int b[105], n, t = 0;
    int note[20005];
    int i, j, b2;

    while (scanf("%d", &n) != EOF)
    {
        b2 = 0;

        for (i = 0; i < 20005; i++)
        {
            note[i] = 0;
        }

        for (i = 1; i <= n; i++)
        {
            scanf("%d", &b[i]);

            if (b[i] <= 0)
            {
                b2 = 1;
            }

            if (i > 1 && b[i] <= b[i - 1])
            {
                b2 = 1;
            }
        }

        if (b2 == 0)
        {
            for (i = 1; i <= n; i++)
            {
                for (j = i; j <= n; j++)
                {
                    if (note[b[i] + b[j]] != 0)
                    {
                        b2 = 1;
                    }

                    note[b[i] + b[j]] = 1;
                }
            }
        }

        printf("Case #%d: It is ", ++t);

        if (b2 == 0)
        {
            printf("a B2-Sequence.\n\n");
        }
        else
        {
            printf("not a B2-Sequence.\n\n");
        }
    }

    return 0;
}
