#include <stdio.h>

int main(void)
{
    int ch;
    int is_open = 1;

    while ((ch = getchar()) != EOF)
    {
        if (ch == '"')
        {
            if (is_open)
            {
                printf("``");
            }
            else
            {
                printf("''");
            }
            is_open = !is_open;
        }
        else
        {
            putchar(ch);
        }
    }
    return 0;
}
