#include <stdio.h>

int main()
{
    int n, m, d;

    int month[13] = {0, 31, 28, 31, 30, 31, 30,
                     31, 31, 30, 31, 30, 31};

    char week[7][15] = {
        "Saturday",
        "Sunday",
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday"
    };

    scanf("%d", &n);

    while(n--)
    {
        scanf("%d %d", &m, &d);

        int sum = 0;

        for(int i = 1; i < m; i++)
        {
            sum += month[i];
        }

        sum += d;

        printf("%s\n", week[(sum - 1) % 7]);
    }

    return 0;
}
