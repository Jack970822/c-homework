#include <stdio.h>

int main()
{
    int f[40] = {0, 1};

    for (int k = 2; k < 40; k++)
    {
        f[k] = f[k-1] + f[k-2];
    }

    int n;
    scanf("%d", &n);

    while (n--)
    {
        int m;
        scanf("%d", &m);

        printf("%d = ", m);

        int preone = 0;

        for (int k = 39; k >= 2; k--)
        {
            if (m >= f[k])
            {
                printf("1");
                m = m - f[k];
                preone = 1;
            }
            else if (preone)
            {
                printf("0");
            }
        }

        printf(" (fib)\n");
    }

    return 0;
}
