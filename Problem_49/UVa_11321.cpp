#include <stdio.h>
#include <stdlib.h>

int M;

int compare(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;

    int r1 = x % M;
    int r2 = y % M;

    if (r1 != r2)
    {
        return (r1 > r2) ? 1 : -1;
    }

    if (x % 2 != 0 && y % 2 == 0)
    {
        return -1;
    }

    if (x % 2 == 0 && y % 2 != 0)
    {
        return 1;
    }

    if (x % 2 != 0 && y % 2 != 0)
    {
        return (x < y) ? 1 : (x > y ? -1 : 0);
    }

    return (x > y) ? 1 : (x < y ? -1 : 0);
}

int main()
{
    int N;
    int a[10000];

    while (scanf("%d %d", &N, &M) == 2)
    {
        printf("%d %d\n", N, M);

        if (N == 0 && M == 0)
        {
            break;
        }

        for (int i = 0; i < N; i++)
        {
            scanf("%d", &a[i]);
        }

        qsort(a, N, sizeof(int), compare);

        for (int i = 0; i < N; i++)
        {
            printf("%d\n", a[i]);
        }
    }

    return 0;
}
