#include <stdio.h>

int main()
{
    unsigned long n;
    scanf("%lu", &n);
    unsigned count = 0;
    while (n /= 5)
    {
        count += n;
    }
    printf("%u\n", count);
    return 0;
}
