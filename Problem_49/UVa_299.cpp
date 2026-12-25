#include <stdio.h>

int main()
{
    int i, j;
    int n, l;

    if (scanf("%d", &n) != 1) return 0;
    
    while (n > 0)
    {
        scanf("%d", &l);
        
        int train[50];
        int t = 0;
        
        for (i = 0; i < l; i++)
            scanf("%d", &train[i]);

        for (i = 0; i < l; i++)
        {
            for (j = 0; j < l - i - 1; j++)
            {
                if (train[j] > train[j + 1])
                {
                    int temp = train[j];
                    train[j] = train[j + 1];
                    train[j + 1] = temp;
                    t++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n", t);
        
        n--;
    }

    return 0;
}
