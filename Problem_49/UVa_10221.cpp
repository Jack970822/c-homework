#include <stdio.h>
#include <string.h>
#include <math.h>

#define PI acos(-1.0)

int main()
{
    double s, a;
    char unit[10];
    double arc, chord;

    while (scanf("%lf %lf %9s", &s, &a, unit) == 3)
    {
        if (strcmp(unit, "min") == 0)
        {
            a = a / 60.0;
        }

        a = fmod(a, 360.0);

        if (a > 180.0)
        {
            a = 360.0 - a;
        }

        arc = 2.0 * PI * (s + 6440.0) * a / 360.0;
        chord = 2.0 * (s + 6440.0) * sin(a * PI / 360.0);

        printf("%.6f %.6f\n", arc, chord);
    }

    return 0;
}
