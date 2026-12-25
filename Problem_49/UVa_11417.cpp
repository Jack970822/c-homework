#include <stdio.h>

int gcd(int a,int b)
{
    if(b == 0)
    {
        return a;
    }

    return gcd(b,a % b);
}

int main()
{
    int N;
    
    while (scanf("%d", &N) == 1 && N != 0)
    {
        int G=0;
        
        for (int i=1 ; i<N ; i++)
        {
            for (int j=i+1 ; j<=N ; j++)
            {
                G+=gcd(i,j);
            }
        }
        
        printf("%d\n",G);
    }
    return 0;
}
