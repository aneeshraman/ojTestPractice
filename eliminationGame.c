#include <stdio.h>

int main()
{
    unsigned long n;
    scanf("%lu", &n);
    unsigned long start = 1, end = n, step = 1;
    for (unsigned k = 0; start != end; k++)
    {
        if (k & 1)
        {
            end -= step;
            step *= 2;
            start += (end - start) % step;
        }
        else
        {
            start += step;
            step *= 2;
            end -= (end - start) % step;
        }
    }
    printf("%lu\n", start);
    return 0;
}
