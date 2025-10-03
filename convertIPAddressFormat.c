#include <stdio.h>

int main()
{
    for (unsigned char i = 0; i < 7; i++)
    {
        unsigned n = 0;
        for (unsigned char j = 0; j < 16; j++)
        {
            unsigned char c;
            scanf("%c", &c);
            n += (1 << (15 - j)) * (c - 48);
        }
        scanf(".");
        printf("%u:", n);
    }
    unsigned n = 0;
    for (unsigned char j = 0; j < 16; j++)
    {
        unsigned char c;
        scanf("%c", &c);
        n += (1 << (15 - j)) * (c - 48);
    }
    printf("%u", n);
    return 0;
}
