#include <stdio.h>

int main()
{
    unsigned char t;
    scanf("%hhu", &t);
    for (unsigned char i = 0; i < t; i++)
    {
        unsigned n, k;
        scanf("%u %u", &n, &k);
        unsigned sum = 0;
        for (unsigned j = 0; j < n; j++)
        {
            int a;
            scanf("%d", &a);
            sum += a;
        }
        if (sum % k)
            printf("No\n");
        else
            printf("Yes\n");
    }
    return 0;
}
