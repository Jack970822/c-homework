#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        char a[35], b[35];
        scanf("%s", a);
        scanf("%s", b);

        int x = 0, y = 0;

        for(int j = 0; a[j] != '\0'; j++)
        {
            x = x * 2 + (a[j] - '0');
        }

        for(int j = 0; b[j] != '\0'; j++)
        {
            y = y * 2 + (b[j] - '0');
        }

        int m = x, k = y;

        while(k != 0)
        {
            int temp = m % k;
            m = k;
            k = temp;
        }

        if(m > 1)
        {
            printf("Pair #%d: All you need is love!\n", i);
        }
        else
        {
            printf("Pair #%d: Love is not all you need!\n", i);
        }
    }

    return 0;
}
