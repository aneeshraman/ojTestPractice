#include <stdio.h>

int main()
{
    unsigned char n;
    scanf("%hhu", &n);
    unsigned xorSeq[n] = {};
    xorSeq[0] = 1;
    xorSeq[1] = 2;
    for (unsigned i = 2; i < n; i++)
    {
        xorSeq[i] = (xorSeq[i - 1] ^ xorSeq[i - 2]) + xorSeq[(i - 1) / 2];
    }

    printf("%u", xorSeq[n - 1]);
    return 0;
}
