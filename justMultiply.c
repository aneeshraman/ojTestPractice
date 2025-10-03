#include <stdio.h>

int main()
{
    // Getting the three numbers
    long a, b, c;
    scanf("%ld %ld %ld", &a, &b, &c);

    const _Bool ab = (a > 0 && b > 0) || (a < 0 && b < 0);

    if (a == 0 || b == 0)
    {
        (c < 0) ? printf("YES") : printf("NO");
        return 0;
    }

    if (ab && c < 0)
    {
        printf("YES");
        return 0;
    }
    if (!ab && c > 0)
    {
        printf("NO");
        return 0;
    }

    // So we would get the first i for which a >> i == 0
    unsigned i;
    for (i = 0; (a > 0 ? a : -a) >> i > 0; i++)
    {
    }
    i--; // Max power of 2 in a

    unsigned j;
    for (j = 0; (b > 0 ? b : -b) >> j > 0; j++)
    {
    }
    j--; // Max power of 2 in b

    if (i + j > 63)
    {
        // If ab > 0, then we are dealing with +ve stuff so no worries, but when we deal with negatives, then inequality
        // inverts
        (ab) ? printf("YES\n") : printf("NO\n");
    }
    else
    {
        (a * b > c) ? printf("YES\n") : printf("NO\n");
    }
    return 0;
}
