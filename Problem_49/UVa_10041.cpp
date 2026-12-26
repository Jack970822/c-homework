#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}

int main()
{
    int t;
    if (scanf("%d", &t) == 1)
    {
        while (t--)
        {
            int n;
            scanf("%d", &n);
            int s[500];
            for (int i = 0; i < n; i++)
            {
                scanf("%d", &s[i]);
            }
            
            qsort(s, n, sizeof(int), compare);
            
            int median = s[n / 2];
            int total_distance = 0;

            for (int i = 0; i < n; i++)
            {
                total_distance += abs(s[i] - median);
            }
            
            printf("%d\n", total_distance);
        }
    }
    return 0;
}
