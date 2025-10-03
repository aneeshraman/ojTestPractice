#include <stdio.h>

int main()
{
    unsigned n, k;
    scanf("%u %u", &n, &k);
    for (int i = 0; i < (1 << n); i++)
    {
        unsigned count = 0;
        for (int j = 0; j < n; j++)
        {
            if (i >> j & 1)
                count++;
        }
        if (count == k)
        {
            for (int j = 0; j < n; j++)
                printf("%d", (i >> j) & 1);
            printf("\n");
        }
    }
    return 0;
}
