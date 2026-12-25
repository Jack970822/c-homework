#include <stdio.h>

int main()
{
    int n;
    int x1, y1, x2, y2;
    long long pos1, pos2;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

        pos1 = (long long)(x1 + y1 + 1) * (x1 + y1) / 2 + x1;
        pos2 = (long long)(x2 + y2 + 1) * (x2 + y2) / 2 + x2;

        printf("Case %d: %lld\n", i, pos2 - pos1);
    }

    return 0;
}
