#include <stdio.h>

int main()
{
    unsigned char T;
    scanf("%hhu", &T);
    for (unsigned char i = 0; i < T; i++)
    {
        unsigned short n;
        unsigned long k;
        scanf("%hu %lu", &n, &k);
        short arr[n];
        for (unsigned short j = 0; j < n; j++)
        {
            scanf("%hd", &arr[j]);
        }
        unsigned long count = 0;
        _Bool done = 0;
        for (unsigned short j = n - 1; j > 0; j--)
        {
            for (unsigned short l = 0; l < j; l++)
            {
                if (count == k)
                {
                    done = 1;
                    break;
                }
                if (arr[l] > arr[l + 1])
                {
                    const short temp = arr[l];
                    arr[l] = arr[l + 1];
                    arr[l + 1] = temp;
                    count++;
                }
            }
            if (done)
                break;
        }

        for (unsigned short j = 0; j < n; j++)
            printf("%hd ", arr[j]);
        printf("\n");
    }
    return 0;
}
