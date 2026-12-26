#include <stdio.h>
#include <string.h>

int main()
{
    char s[10000];

    while(scanf("%s", s) != EOF)
    {
        int sum = 0;
        int max = 0;

        for(int i = 0; s[i] != '\0'; i++)
        {
            int x = 0;

            if(s[i] >= '0' && s[i] <= '9')
            {
                x = s[i] - '0';
            }
            else if(s[i] >= 'A' && s[i] <= 'Z')
            {
                x = s[i] - 'A' + 10;
            }
            else if(s[i] >= 'a' && s[i] <= 'z')
            {
                x = s[i] - 'a' + 36;
            }
            else
            {
                continue;
            }

            sum += x;

            if(x > max)
            {
                max = x;
            }
        }

        int n = max + 1;

        if(n < 2)
        {
            n = 2;
        }

        while(n <= 62)
        {
            if(sum % (n - 1) == 0)
            {
                break;
            }

            n++;
        }

        if(n <= 62)
        {
            printf("%d\n", n);
        }
        else
        {
            printf("such number is impossible!\n");
        }
    }

    return 0;
}
