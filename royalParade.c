#include <stdio.h>

int main()
{
    unsigned n;
    scanf("%u", &n);

    unsigned long arr[n];
    for (unsigned i = 0; i < n; i++)
        scanf("%lu", &arr[i]);

    for (unsigned i = 0; i < n; i++)
    {
        _Bool tallest = 1;
        for (unsigned j = i + 1; j < n; j++)
        {
            if (arr[i] < arr[j])
            {
                tallest = 0;
                break;
            }
        }
        if (tallest)
            printf("%lu ", arr[i]);
    }
    return 0;
}