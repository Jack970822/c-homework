#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    const char *rows[] =
    {
        "`1234567890-=",
        "qwertyuiop[]\\",
        "asdfghjkl;'",
        "zxcvbnm,./"
    };
    int num_rows = 4;
    int ch;

    while ((ch = getchar()) != EOF)
    {
        if (ch == ' ' || ch == '\n' || ch == '\r')
        {
            putchar(ch);
            continue;
        }

        char target = (char)tolower((unsigned char)ch);
        int found = 0;

        for (int r = 0; r < num_rows; r++)
        {
            const char *pos = strchr(rows[r], target);
            if (pos != NULL)
            {
                int idx = (int)(pos - rows[r]);
                if (idx >= 2)
                {
                    putchar(rows[r][idx - 2]);
                }
                else
                {
                    putchar(ch);
                }
                found = 1;
                break;
            }
        }

        if (!found)
        {
            putchar(ch);
        }
    }

    return 0;
}
