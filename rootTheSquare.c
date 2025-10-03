#include <limits.h>
#include <stdio.h>

int main()
{
    unsigned T;
    scanf("%u", &T);
    for (unsigned i = 0; i < T; i++)
    {
        unsigned long N;
        scanf("%lu", &N);
        // -(xn^2-n) = (x-xn)*(2xn) => xn/2 + n/2xn = x
        long double x0 = 1e15 / 2;
        long double x1 = x0 / 2 + N / (2 * x0);
        while ((x1 >= x0 ? x1 - x0 : x0 - x1) > 1e-10)
        {
            x0 = x1;
            x1 = x0 / 2 + N / (2 * x0);
        }
        printf("%.6Lf\n", x1);
    }
    return 0;
}
