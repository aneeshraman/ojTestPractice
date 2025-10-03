#include <stdio.h>

int main()
{
    unsigned n;
    scanf("%u", &n);
    unsigned res = 0;
    for (unsigned i = 0; i < n; i++)
    {
        unsigned a;
        scanf("%u", &a);
        res ^= a;
    }
    printf("%u\n", res);
    return 0;
}