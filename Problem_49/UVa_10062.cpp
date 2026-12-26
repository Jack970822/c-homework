#include <stdio.h>
#include <string.h>

int main()
{
    char str[1005];
    int count[128];
    int i, j, temp;
    int first = 1;

    while (fgets(str, sizeof(str), stdin) != NULL)
    {

        if (!first)
        {
            printf("\n");
        }
        first = 0;

        for (i = 0; i < 128; i++)
        {
            count[i] = 0;
        }

        for (i = 0; str[i] != '\0'; i++)
        {
            if (str[i] != '\n' && str[i] != '\r')
            {
                count[(unsigned char)str[i]]++;
            }
        }

        for (i = 1; i <= 1000; i++)
        {
            for (j = 127; j >= 32; j--)
            {
                if (count[j] == i)
                {
                    printf("%d %d\n", j, count[j]);
                }
            }
        }
    }

    return 0;
}
