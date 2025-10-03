#include <stdio.h>

int main()
{
    unsigned char n;
    scanf("%hhu", &n);
    for (unsigned char i = n; i >= 1; i--)
    {
        for (unsigned char j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}