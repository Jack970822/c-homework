#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char name[1000000][32];
int sorted[1000000];

int cmp(const void *p1, const void *p2)
{
    int i = *(const int *)p1;
    int j = *(const int *)p2;

    return strcmp(name[i], name[j]);
}

int main()
{
    int t;

    scanf("%d", &t);
    getchar();

    while (t--)
    {
        int count = 0;
        char str[100];

        while (fgets(str, sizeof(str), stdin) != NULL)
        {
            int len = strlen(str);

            while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r'))
            {
                str[--len] = '\0';
            }

            if (len == 0)
            {
                if (count == 0)
                {
                    continue;
                }

                break;
            }

            strcpy(name[count], str);
            sorted[count] = count;
            count++;
        }

        qsort(sorted, count, sizeof(int), cmp);

        int subcount = 1;

        for (int i = 1; i < count; i++)
        {
            if (strcmp(name[sorted[i]], name[sorted[i - 1]]) == 0)
            {
                subcount++;
            }
            else
            {
                printf("%s %.4f\n", name[sorted[i - 1]],
                       100.0 * subcount / count);

                subcount = 1;
            }
        }

        if (count > 0)
        {
            printf("%s %.4f\n", name[sorted[count - 1]],
                   100.0 * subcount / count);
        }

        if (t > 0)
        {
            printf("\n");
        }
    }

    return 0;
}
