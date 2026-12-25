#include <stdio.h>
#include <string.h>

int main()
{
    char octave[] = "XcdefgabCDEFGAB";

    char finger[16][11] =
    {
        "0000000000",
        "0111001111",
        "0111001110",
        "0111001100",
        "0111001000",
        "0111000000",
        "0110000000",
        "0100000000",
        "0010000000",
        "1111001110",
        "1111001100",
        "1111001000",
        "1111000000",
        "1110000000",
        "1100000000"
    };

    int t;
    scanf("%d", &t);
    getchar();

    while (t--)
    {
        char str[300];
        int cnt[10] = {0};
        int cur = 0, next;
        int i, j;

        fgets(str, sizeof(str), stdin);

        int len = strlen(str);

        for (i = 0; i < len; i++)
        {
            if (str[i] == '\n')
            {
                break;
            }

            for (next = 1; octave[next] != str[i]; next++);

            for (j = 0; j < 10; j++)
            {
                if (finger[cur][j] == '0' &&
                    finger[next][j] == '1')
                {
                    cnt[j]++;
                }
            }

            cur = next;
        }

        printf("%d", cnt[0]);

        for (j = 1; j < 10; j++)
        {
            printf(" %d", cnt[j]);
        }

        printf("\n");
    }

    return 0;
}
