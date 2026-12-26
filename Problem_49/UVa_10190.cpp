#include <stdio.h>

int main ()
{
    long long int n , m;
    while(scanf("%lld %lld",&n ,&m) != EOF)
    {
        if(n<=1||m<=1)
        {
            printf("Boring!\n");
            continue;
        }

        int a[50]={0};
        int i=1;
        a[0]=n;
        while(n%m==0&&n!=1&&n>0)
        {
            a[i]=n/m;
            i++;
            n=n/m;
        }
        if (n==1)
        {
            for(int j=0;j<i;j++)
            {
                if(j>0)
                {
                    printf(" ");
                }
                printf("%d",a[j]);
            }
            printf("\n");
        }
        else
        {
            printf("Boring!\n");
        }
    }
    return 0;
}
