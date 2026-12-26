#include <stdio.h>

int main()
{
    int n, m;
    int field_num = 1;

    while (scanf("%d %d", &n, &m) == 2 && (n != 0 || m != 0))
    {
        char grid[105][105];
        int counts[105][105] = {0};
        
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                scanf(" %c", &grid[i][j]);
            }
        }
        
        int dr[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dc[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (grid[i][j] == '*')
                {
                    for (int k = 0; k < 8; k++)
                    {
                        int ni = i + dr[k];
                        int nj = j + dc[k];

                        if (ni >= 0 && ni < n && nj >= 0 && nj < m)
                        {
                            counts[ni][nj]++;
                        }
                    }
                }
            }
        }
        
        if (field_num > 1)
        {
            printf("\n");
        }
        
        printf("Field #%d:\n", field_num);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (grid[i][j] == '*')
                {
                    printf("*");
                }
                else
                {
                    printf("%d", counts[i][j]);
                }
            }
            printf("\n");
        }
        
        field_num++;
    }
    
    return 0;
}
