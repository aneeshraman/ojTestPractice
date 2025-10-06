#include <stdio.h>

int main()
{
    unsigned m;
    scanf("%u", &m);
    unsigned long arr[m];

    for (unsigned i = 0; i < m; i++)
        arr[i] = 0;

    for (unsigned i = 0; i < 33; i++)
    {
        unsigned att;
        scanf("%u", &att);
        for (unsigned j = 0; j < att; j++)
            arr[m - j - 1] += (1L << i);
    }

    for (unsigned i = 0; i < m; i++)
        printf("%lu ", arr[i]);

    return 0;
}
