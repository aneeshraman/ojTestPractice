#include <ctype.h>
#include <stdio.h>

int main()
{
    unsigned T;
    scanf("%u", &T);
    for (unsigned i = 0; i < T; i++)
    {
        unsigned freq[5] = {};
        // getchar();
        char c;
        if (i == 0)
            c = getchar();
        while ((c = getchar()) != '\n' && c != EOF && c != '\0')
        {
            c -= 'A';
            if (c >= 32)
                c -= 32;
            if (c == 0)
                freq[c]++;
            else if (c == 'e' - 'a')
                freq[1]++;
            else if (c == 'i' - 'a')
                freq[2]++;
            else if (c == 'o' - 'a')
                freq[3]++;
            else if (c == 'u' - 'a')
                freq[4]++;
        }
        unsigned char count = 0;
        for (unsigned j = 0; j < 5; j++)
        {
            if (freq[j] & 1)
                count++;
        }
        printf("%hhu\n", count);
    }
    return 0;
}
