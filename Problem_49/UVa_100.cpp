#include <stdio.h>

int get_length(int n)
{
    if(n==1)
    {
        return 1;
    }
    
    if(n%2==0)
    {
        return 1+get_length(n/2);
    } 

    else
    {
        return 1+get_length(3*n+1);
    }
}

int main() 
{
    int i, j;
    while (scanf("%d %d", &i, &j) == 2)
    {
        int start = i, end = j;
        if (start > end)
        {
            start = j;
            end = i;
        }

        int max = 0;
        for (int n = start; n <= end; n++)
        {
            int length = get_length(n);
            
            if (length > max)
            {
                max = length;
            }
        }
        
        printf("%d %d %d\n", i, j, max);
    }
   
    return 0;
}
