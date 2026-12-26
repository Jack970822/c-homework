#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}

int main()
{
    int n;
    int a[1000000];

    while(scanf("%d", &n) == 1)
    {
        for(int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        qsort(a, n, sizeof(int), cmp);

        int left = a[(n - 1) / 2];
        int right = a[n / 2];

        int count = 0;

        for(int i = 0; i < n; i++)
        {
            if(a[i] >= left && a[i] <= right)
            {
                count++;
            }
        }

        printf("%d %d %d\n", left, count, right - left + 1);
    }

    return 0;
}
