#include <stdio.h>
#include <threads.h>

int main()
{
    unsigned n;
    scanf("%u", &n);
    unsigned flowers[n] = {};
    for (unsigned i = 0; i < n; i++)
        scanf("%u", &flowers[i]);

    unsigned count = 0;
    for (unsigned k = 0; k < n; k++)
    {
        unsigned left = 0, right = 0;
        for (unsigned i = 0; i <= k; i++)
            left += flowers[i];
        const unsigned min = (n - 2 * k - 1 > 0) ? n - 2 * k - 1 : 0;
        for (unsigned i = min; i <= n - k - 1; i++)
            right += flowers[i];
        if (left == right)
            count++;
    }
    printf("%u\n", count);
    return 0;
}
