#include <stdio.h>

int main()
{
    unsigned short n, m;
    unsigned char k;
    scanf("%hu %hu %hhu", &n, &m, &k);
    char cells[n + 2][m + 2] = {};
    for (unsigned short i = 1; i <= n; i++)
    {
        for (unsigned short j = 1; j <= m; j++)
        {
            scanf("%hhu", &cells[i][j]);
        }
    }
    unsigned dangerous = 0;
    for (unsigned short i = 1; i <= n; i++)
    {
        for (unsigned short j = 1; j <= m; j++)
        {
            if (!cells[i][j])
            {
                unsigned char demons = 0;
                for (char r = -1; r <= 1; r++)
                {
                    for (char c = -1; c <= 1; c++)
                    {
                        if (cells[i + r][j + c])
                            demons++;
                    }
                }
                if (demons >= k)
                    dangerous++;
            }
        }
    }
    printf("%u\n", dangerous);
    return 0;
}
