#include<stdio.h>
int main()
{
    long long int I;
    while(scanf("%lld",&I)==1&&I!=0)
    {
        int P=0;
        long long int i=2;
        int n=1;
        while(I/i!=0)
        {
            i=i*2;
            n=n+1;
        }
        char B[n+1];
        for(int j=n-1;j>=0;j--)
        {
            if(I%2==1)
            {
                B[j]='1';
                P=P+1;
            }
            if(I%2==0)
            {
                B[j]='0';
            }
            I=I/2;
        }
        B[n]='\0';
        printf("The parity of %s is %d (mod 2).\n",B,P);
    }
    return 0;
}
