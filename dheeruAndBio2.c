#include <stdio.h>
#include <string.h>

int main()
{
    unsigned char T;
    scanf("%hhu", &T);
    for (unsigned char i = 0; i < T; i++)
    {
        char str[(unsigned)1e4 + 1];
        scanf("%s", str);
        unsigned freq = 0;
        for (unsigned j = 0; j < strlen(str); j++)
            freq |= 1 << ((str[j] - 'A' < 32) ? str[j] - 'A' : str[j] - 'a');
        if (freq == (1 << 26) - 1)
            printf("YES\n");
        else
            printf("NO\n");
    }
}
