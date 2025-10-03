#include <stdio.h>

int main()
{
    unsigned n, q;
    scanf("%u %u", &n, &q);
    long diff[n] = {};
    for (unsigned i = 0; i < q; i++)
    {
        unsigned l, r;
        long x;
        scanf("%u %u %ld", &l, &r, &x);
        diff[l - 1] += x;
        if (r < n)
            diff[r] -= x;
    }
    long sum = 0;
    for (unsigned i = 0; i < n; i++)
    {
        sum += diff[i];
        printf("%ld ", sum);
    }
    return 0;
}
