#include <stdio.h>
#include <string.h>

int to(int t)
{
    int sum=0;
    while(t!=0)
    {
        sum+=t%10;
        t=t/10;
    }
    return sum;
}
int main()
{
    char n[1005];
    while(scanf("%s", n)==1&&n[0]!='0')
    {
        int l=strlen(n);
        int total=0;
        int degree=0;
        int mul=0;
        for(int i=0 ; i<l ; i++)
        {
            total+=n[i]-'0';
        }
        if(total%9==0)
        {
            mul=1;
            degree++;
        }
        while(total>10)
        {
            total=to(total);
            if(total%9==0)
            {
                degree++;
            }
            else
            break;
        }
        if(mul==1)
        printf("%s is a multiple of 9 and has 9-degree %d.\n",n,degree);
        else
        printf("%s is not a multiple of 9.\n",n);
    }
    return 0;
}
