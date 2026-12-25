#include <stdio.h>

int PRIME (int n)
{
    if(n==1)
    return 0;

    for (int i=2;i*i<=n;i++)
    {
        if(n%i==0)
        {
            return 0;
        }
    }
    return 1;
}

int main ()
{
    int n;
    while (scanf("%d",&n) != EOF && n > 1)
    {
        int temp=n;
        int u=0;
        while(temp>0)
        {
            u=u*10+(temp%10);
            temp=temp/10;
        }

        if(PRIME(n)&&PRIME(u)&&n!=u)
        {
            printf("%d is emirp.\n",n);
        }
        else if(PRIME(n))
        {
            printf("%d is prime.\n",n);
        }
        else
        {
            printf("%d is not prime.\n",n);
        }
    }
    return 0;
}
