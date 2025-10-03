#include <limits.h>
#include <stdio.h>

int main()
{
    unsigned char t;
    scanf("%hhu", &t);
    for (unsigned char i = 0; i < t; i++)
    {
        short unsigned n;
        scanf("%hu", &n);
        unsigned a[n];
        for (unsigned j = 0; j < n; j++)
            scanf("%u", &a[j]);
        for (unsigned j = 0; j < n; j++)
        {
            unsigned minIndex = j;
            for (unsigned k = j; k < n; k++)
            {
                if (a[k] < a[minIndex])
                    minIndex = k;
            }
            const unsigned temp = a[minIndex];
            a[minIndex] = a[j];
            a[j] = temp;
        }
        for (unsigned j = 0; j < n; j++)
            printf("%u ", a[j]);
        printf("\n");
    }
    return 0;
}
