#include <stdio.h>

int main()
{
    long long int S,D;
    while(scanf("%lld %lld",&S,&D) == 2 && S>0 && D>0)
        {
            while(D>0)
                {
                    D=D-S;
                    S++;
                }
            printf("%lld\n",S-1);
        }
    return 0;
}
