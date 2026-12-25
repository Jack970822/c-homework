#include <stdio.h>
#include <string.h>

static int dir_from_char(char c)
{
    if (c == 'N') return 0;
    if (c == 'E') return 1;
    if (c == 'S') return 2;
    return 3;
}

static char char_from_dir(int d)
{
    const char dirs[] = "NESW";
    return dirs[d % 4];
}

int main(void) {
    int max_x, max_y;
    if (scanf("%d %d", &max_x, &max_y) != 2)
    {
        return 0;
    }

    int scent[55][55];
    memset(scent, 0, sizeof(scent));

    const int dx[4] = {0, 1, 0, -1};
    const int dy[4] = {1, 0, -1, 0};

    int x, y;
    char dir_ch;
    while (scanf("%d %d %c", &x, &y, &dir_ch) == 3)
    {
        int dir = dir_from_char(dir_ch);
        int lost = 0;

        char cmd[105];
        if (scanf("%104s", cmd) != 1)
        {
            break;
        }

        for (int i = 0; cmd[i] != '\0'; i++)
        {
            char c = cmd[i];
            if (c == 'L')
            {
                dir = (dir + 3) % 4;
            }
            else if (c == 'R')
            {
                dir = (dir + 1) % 4;
            }
            else if (c == 'F')
            {
                int nx = x + dx[dir];
                int ny = y + dy[dir];

                if (nx < 0 || nx > max_x || ny < 0 || ny > max_y)
                {
                    if (!scent[x][y])
                    {
                        scent[x][y] = 1;
                        lost = 1;
                        break;
                    }
                }
                else
                {
                    x = nx;
                    y = ny;
                }
            }
        }

        if (lost)
        {
            printf("%d %d %c LOST\n", x, y, char_from_dir(dir));
        }
        else
        {
            printf("%d %d %c\n", x, y, char_from_dir(dir));
        }
    }

    return 0;
}
