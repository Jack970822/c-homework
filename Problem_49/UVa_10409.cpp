#include <stdio.h>
#include <string.h>

int main()
{
    int a, n, s, w, e, up, down, t;
    char b[10];

    while (scanf("%d", &a) == 1 && a != 0)
    {
        up = 1;
        n = 2;
        w = 3;
        e = 4;
        s = 5;
        down = 6;

        while (a--) 
        {
            scanf("%s", b);

            if (strcmp(b, "north") == 0)
            {
                t = up;
                up = s;
                s = down;
                down = n;
                n = t;
            }

            if (strcmp(b, "south") == 0)
            {
                t = up;
                up = n;
                n = down;
                down = s;
                s = t;
            }

            if (strcmp(b, "east") == 0)
            {
                t = up;
                up = w;
                w = down;
                down = e;
                e = t;
            }

            if (strcmp(b, "west") == 0)
            {
                t = up;
                up = e;
                e = down;
                down = w;
                w = t;
            }
        }

        printf("%d\n", up);
    }

    return 0;
}
