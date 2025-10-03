#include <stdio.h>

int main()
{
    unsigned t;
    scanf("%u", &t);
    for (unsigned i = 0; i < t; i++)
    {
        unsigned a, b;
        scanf("%u %u", &a, &b);
        const unsigned min = (a > b) ? b : a, max = a ^ b ^ min;
        if (a == 0 || b == 0)
        {
            if (a == 0 && b == 0)
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
        }
        else if ((a + b) % 3 == 0 && (max / min < 2 || max == min * 2))
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}
