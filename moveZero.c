#include <stdio.h>

int main()
{
    unsigned n;
    scanf("%u", &n);
    unsigned cZeros = 0;
    for (unsigned i = 0; i < n; i++)
    {
        unsigned long a;
        scanf("%lu", &a);
        if (a)
            printf("%lu ", a);
        else
            cZeros++;
    }
    for (unsigned i = 0; i < cZeros; i++)
        printf("0 ");
    return 0;
}
