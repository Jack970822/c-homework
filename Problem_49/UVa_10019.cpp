#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    while(n--)
    {
        int m;
        scanf("%d", &m);

        int a = m;
        int b = 0;
        int b1 = 0, b2 = 0;

        while(a > 0)
        {
            if(a % 2 == 1)
            {
                b1++;
            }

            a /= 2;
        }

        a = m;
        int k = 1;

        while(a > 0)
        {
            b += (a % 10) * k;
            k *= 16;
            a /= 10;
        }

        while(b > 0)
        {
            if(b % 2 == 1)
            {
                b2++;
            }

            b /= 2;
        }

        printf("%d %d\n", b1, b2);
    }

    return 0;
}
