#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char n[1005];
    while (scanf("%1000s", n) == 1)
    {
        if (strcmp(n, "0") == 0)
        {
            break;
        }

        int total1 = 0;
        int total2 = 0;

        for (int i = 0; n[i] != '\0'; i++)
        {
            int digit = n[i] - '0';
            if (i % 2 == 0)
            {
                total1 += digit;
            }
            else
            {
                total2 += digit;
            }
        }

        if (abs(total1 - total2) % 11 == 0)
        {
            printf("%s is a multiple of 11.\n", n);
        }
        else
        {
            printf("%s is not a multiple of 11.\n", n);
        }
    }
    return 0;
}
