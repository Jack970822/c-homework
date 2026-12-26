#include<stdio.h>
int main()
{
    int A,B;
    while(scanf("%d%d",&A,&B) == 2)
    {
        if(A == 0 && B == 0)
        return 0;
        int counter = 0,carry = 0;
        while(A > 0 || B > 0)
        {
            if(A % 10 + B % 10 + carry >= 10)
            {
                counter++;
                carry = 1;
            }
            else
            carry = 0;
            A = A / 10;
            B = B / 10;
        }
        if(counter == 0)
        {
            printf("No carry operation.\n");
        }
        if(counter > 1)
        {
            printf("%d carry operations.\n",counter);
        }
        if(counter == 1)
        {
            printf("%d carry operation.\n",counter);
        }
    }
    return 0;
}
