#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_N 2005
#define MAX_LEN 80

int compare_str(const void *a, const void *b)
{
    const char *s1 = (const char *)a;
    const char *s2 = (const char *)b;
    return strcmp(s1, s2);
}

int main()
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 0;
    }

    char countries[MAX_N][MAX_LEN];
    char rest[MAX_LEN];

    for (int i = 0; i < n; i++)
    {
        scanf("%79s", countries[i]);
        if (fgets(rest, sizeof(rest), stdin) == NULL)
        {
            break;
        }
    }

    qsort(countries, n, MAX_LEN, compare_str);

    int i = 0;
    while (i < n)
    {
        int count = 1;
        while (i + count < n && strcmp(countries[i], countries[i + count]) == 0)
        {
            count++;
        }
        printf("%s %d\n", countries[i], count);
        i += count;
    }

    return 0;
}
