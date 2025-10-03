#include <stdio.h>
#include <stdlib.h>

int main()
{
    unsigned short n;
    scanf("%hu", &n);
    long a[n];
    long s = 0;
    for (unsigned short i = 0; i < n; i++)
    {
        scanf("%lu", &a[i]);
        s += a[i];
    }
    long sum = 0;
    long min = s - 2 * sum;
    for (unsigned short i = 0; i < n; i++)
    {
        sum += a[i];
        long curr = (2 * sum - s > 0) ? (2 * sum - s) : s - 2 * sum;
        if (curr < min)
            min = curr;
    }
    printf("%lu\n", min);
    return 0;
}
