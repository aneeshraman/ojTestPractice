#include <stdio.h>

int main()
{
    unsigned n, m;
    scanf("%u %u", &n, &m);
    unsigned max = (n > m) ? n : m;
    unsigned char a[max] = {};
    unsigned char b[max] = {};
    unsigned char c[max] = {};
    for (unsigned i = max - n; i < max; i++)
    {
        scanf("%hhu", &a[i]);
    }
    for (unsigned i = max - m; i < max; i++)
    {
        scanf("%hhu", &b[i]);
    }
    char carry = 0;
    for (unsigned i = max - 1; i != 0; i--)
    {
        c[i] = (a[i] + b[i] + carry) % 10;
        carry = (a[i] + b[i] + carry) / (char) 10;
    }
    c[0] = (a[0] + b[0] + carry) % 10;
    carry = (a[0] + b[0] + carry) / (char) 10;
    if (carry)
        printf("%u ", carry);
    for (unsigned i = 0; i < max; i++)
        printf("%hhu ", c[i]);
    printf("\n");
    return 0;
}
