#include <limits.h>
#include <stdio.h>

int main()
{
    unsigned N, T;
    scanf("%u", &T);
    for (unsigned i = 0; i < T; i++)
    {
        scanf("%u", &N); // Non-negative integer N
        unsigned char curr = N % 3;
        N /= 3;
        char count = 0;
        unsigned k = 0;
        while ((N || curr) && count < 2)
        {
            if (curr == 2)
                count++;
            k++;
            curr = N % 3;
            N /= 3;
        }
        if (count < 2)
        {
            printf("-1\n");
            continue;
        }
        printf("%u\n", k);
    }
    return 0;
}
