#include <limits.h>
#include <stdio.h>

int main()
{
    unsigned short n;
    scanf("%hu", &n);
    int a[n], target;
    for (unsigned short i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &target);
    unsigned long count = 0;
    for (unsigned short i = 0; i < n - 1; i++)
    {
        for (unsigned short j = i + 1; j < n; j++)
        {
            if (a[i] + a[j] == target)
            {
                count++;
            }
        }
    }
    printf("%lu\n", count);
    return 0;
}
