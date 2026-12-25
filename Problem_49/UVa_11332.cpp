#include <stdio.h>

int sum(int n)
{
    if (n == 0)
        return 0;
    return (n%10)+sum(n/10);
}

int digital_root(int n)
{

    if (n < 10)
        return n;
    
    return digital_root(sum(n));
}

int main()
{
    int num;
    
    while (scanf("%d", &num) == 1 && num != 0)
    {
        printf("%d\n", digital_root(num));
    }
    return 0;
}
