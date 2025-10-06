#include <stdio.h>

_Bool areEqual(const unsigned long* a, const unsigned long* b, const unsigned n, const unsigned m)
{
    if (n != m)
        return 0;
    for (unsigned i = 0; i < n; i++)
    {
        if (a[i] != b[i])
            return 0;
    }

    return 1;
}

// a is a sublist of b
_Bool isSublist(unsigned long* a, unsigned long* b, const unsigned n, const unsigned m)
{
    if (n >= m)
        return 0;
    unsigned k = 0;
    for (unsigned i = 0; i < n; i++)
    {
        for (; k < m && b[k] != a[i]; k++) {}
        if (k == m)
            return 0;
        k++;
    }
    return 1;
}

int main()
{
    unsigned char t;
    scanf("%hhu", &t);
    for (unsigned char i = 0; i < t; i++)
    {
        unsigned n;
        scanf("%u", &n);
        unsigned long a[n];
        for (unsigned j = 0; j < n; j++)
        {
            scanf("%lu", &a[j]);
        }
        unsigned m;
        scanf("%u", &m);
        unsigned long b[m];
        for (unsigned j = 0; j < m; j++)
        {
            scanf("%lu", &b[j]);
        }
        if (areEqual(a, b, n, m))
            printf("EQUAL\n");
        else if (isSublist(a, b, n, m))
            printf("SUBSET\n");
        else if (isSublist(b, a, m, n))
            printf("SUPERSET\n");
        else
            printf("UNEQUAL\n");
    }
    return 0;
}
