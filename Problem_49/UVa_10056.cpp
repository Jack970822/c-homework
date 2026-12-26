#include <stdio.h>
#include <math.h>

int main()
{
    int S;
    scanf("%d", &S);

    while(S--)
    {
        int N, I;
        double p;

        scanf("%d %lf %d", &N, &p, &I);

        double ans;

        if(p == 0)
        {
            ans = 0;
        }
        else
        {
            ans = pow(1 - p, I - 1) * p
                  / (1 - pow(1 - p, N));
        }

        printf("%.4f\n", ans);
    }

    return 0;
}
