#include <stdio.h>

int main()
{
    short m, n;
    scanf("%hu %hu", &m, &n);
    short forward = n, backward = n - 1, upward = m - 2, downward = m - 1;
    // unsigned char dir = 0;
    unsigned spiral[m][n] = {};
    unsigned counter = 1;
    unsigned i = 0, j = -1;
    while (forward > -2 && downward > -2 && backward > -2 &&
        upward > -2)
    {
        for (unsigned short k = 0; k < forward && !spiral[i][j + 1]; k++)
        {
            spiral[i][++j] = counter++;
        }
        // dir = 1;
        forward -= 2;
        for (unsigned short k = 0; k < downward && !spiral[i + 1][j]; k++)
        {
            spiral[++i][j] = counter++;
        }
        // dir = 2;
        downward -= 2;
        for (unsigned short k = 0; k < backward && !spiral[i][j - 1]; k++)
        {
            spiral[i][--j] = counter++;
        }
        // dir = 3;
        backward -= 2;
        for (unsigned short k = 0; k < upward && !spiral[i - 1][j]; k++)
        {
            spiral[--i][j] = counter++;
        }
        // dir = 0;
        upward -= 2;
    }

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%u ", spiral[i][j]);
        }
        printf("\n");
    }
    return 0;
}
