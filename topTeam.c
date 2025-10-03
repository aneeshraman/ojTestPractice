#include <stdio.h>
#include <stdlib.h>

int comp(const void* a, const void* b)
{
    return *(int*)a - *(int*)b;
}

int main()
{
    unsigned short N, Q;
    scanf("%hu %hu", &N, &Q);
    unsigned A[N];
    for (unsigned i = 0; i < N; i++)
        scanf("%u", &A[i]);

    qsort(A, N, sizeof(unsigned), comp);
    for (unsigned i = 0; i < Q; i++)
    {
        unsigned short x, y;
        unsigned long maxStrength = 0;
        scanf("%hu %hu", &x, &y);
        for (unsigned j = N - x; j < N - x + y; j++)
            maxStrength += A[j];
        printf("%lu\n", maxStrength);
    }
    return 0;
}
