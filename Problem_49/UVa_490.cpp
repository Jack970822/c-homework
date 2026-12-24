#include <stdio.h>
#include <string.h>

int main()
{
    char a[100][102];
    int len[100] = {0};
    int n = 0, max = 0;

    while (n < 100 && fgets(a[n], 102, stdin) != NULL)
    {
        len[n] = strlen(a[n]);

        if (len[n] > 0 && a[n][len[n] - 1] == '\n')
        {
            a[n][len[n] - 1] = '\0';
            len[n]--;
        }

        if (len[n] > max)
        {
            max = len[n];
        }

        n++;
    }

    for (int i = 0; i < max; i++)
    {
        for (int j = n - 1; j >= 0; j--)
        {
            if (i < len[j])
            {
                printf("%c", a[j][i]);
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
