#include <stdio.h>

int main()
{
    unsigned int n;
    scanf("%u", &n);

    printf("1\n");
    if (n >= 2)
    {
        printf("1 1\n");
    }
    unsigned long prev[n] = {};
    prev[1] = prev[0] = 1;
    for (unsigned int i = 3; i <= n; i++)
    {
        unsigned long curr[n];
        curr[0] = 1;
        printf("1 ");
        curr[i - 1] = 1;
        for (unsigned int j = 1; j < i - 1; j++)
        {
            curr[j] = (prev[j - 1] % (unsigned long)(1e9 + 7) + (prev[j] % (unsigned long)(1e9 + 7))) % (unsigned
                long)(1e9 + 7);
            printf("%lu ", curr[j]);
        }
        printf("1\n");

        for (unsigned int j = 0; j < n; j++)
        {
            prev[j] = curr[j];
        }
    }

    return 0;
}
