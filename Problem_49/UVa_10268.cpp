#include <stdio.h>
#include <stdlib.h>

int main()
{
    char s[1000000];
    long long x, a, p, d;
    char *ptr, *end;

    while (fgets(s, sizeof(s), stdin) != NULL)
    {
        x = atoll(s);

        if (fgets(s, sizeof(s), stdin) == NULL)
        {
            break;
        }

        ptr = s;
        p = 0;
        d = 0;

        while (1)
        {
            a = strtoll(ptr, &end, 10);

            if (ptr == end)
            {
                break;
            }

            d = d * x + p;
            p = p * x + a;

            ptr = end;
        }

        printf("%lld\n", d);
    }

    return 0;
}
