#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    while (scanf("%d", &n) != EOF)
    {
        int a[3005];
        int diff_check[3005] = {0};
        
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }
        
        if (n == 1)
        {
            printf("Jolly\n");
            continue;
        }
        
        int is_jolly = 1;
        
        for (int i = 1; i < n; i++)
        {
            int diff = abs(a[i] - a[i-1]);

            if (diff >= 1 && diff <= n - 1)
            {
                if (diff_check[diff] == 1)
                {
                    is_jolly = 0;
                    break;
                }
                diff_check[diff] = 1;
            }
            else
            {
                is_jolly = 0;
                break;
            }
        }
        
        if (is_jolly)
        {
            printf("Jolly\n");
        }
        else
        {
            printf("Not jolly\n");
        }
    }
    
    return 0;
}
