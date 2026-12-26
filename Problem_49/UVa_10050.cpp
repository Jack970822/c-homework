#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    while(T--)
    {
        int N, P;
        scanf("%d %d", &N, &P);
        
        int h[105] = {0};
        for(int i = 0; i < P; i++)
        {
            scanf("%d", &h[i]);
        }
        
        int count[3655] = {0};
        
        for(int i = 0; i < P; i++)
        {
            for(int j = h[i]; j <= N; j += h[i])
            {
                if(j % 7 == 6 || j % 7 == 0)
                {
                    continue;
                }
                else
                {
                    count[j] = 1;
                }
            }
        }
        
        int total = 0;
        for(int i = 1; i <= N; i++)
        {
            if(count[i] > 0)
            {
                total++;
            }
        }
        printf("%d\n", total);
    }
    return 0;
}
