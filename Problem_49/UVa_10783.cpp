#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);
    for(int i=1 ; i <= T ; i++)
        {
            int a,b;
            scanf("%d %d",&a,&b);
            int start=a,end=b;
            int sum=0;
            for(int o=start ; o <= end ; o++)
            {
                int t=o;
                
                if(t%2 == 1)
                {
                    sum=sum+t;
                }
            }
            printf("Case %d: %d\n",i,sum);
        }
    return 0;
}
