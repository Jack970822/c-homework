#include <stdio.h>

int main()
{
    int T, n;
    char ch;
    
    if (scanf("%d", &T) != 1) return 0;
    
    for (int Case = 1; Case <= T; Case++)
    {
        scanf(" %c %c %d", &ch, &ch, &n);
        
        long long a[100][100];
        int flag = 1;
        
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                scanf("%lld", &a[i][j]);
                if (a[i][j] < 0)
                {
                    flag = 0;
                }
            }
        }
        
        printf("Test #%d: ", Case);
        
        if (!flag)
        {
            printf("Non-symmetric.\n");
            continue;
        }
        
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (a[i][j] != a[n - 1 - i][n - 1 - j])
                {
                    flag = 0;
                    break;
                }
            }
            if (!flag) break;
        }
        
        if (flag)
        {
            printf("Symmetric.\n");
        }
        else
        {
            printf("Non-symmetric.\n");
        }
    }
    return 0;
}
