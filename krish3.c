#include <stdio.h>

int main()
{
    unsigned res = 0;
    unsigned hash[26] = {};
    char c;
    while ((c = getchar()) != '\n')
    {
        hash[c - 'a']++;
    }
    for (char i = 0; i < 26; i++)
    {
        c = 'a' + i;
        if (c == 'a')
            res += 5 * hash[i];
        else if (c == 'e' || c == 'i' || c == 'o' || c == 'u')
            res += 2 * hash[i];
        else
            res += hash[i] * hash[i];
    }
    printf("%u\n", res);
    return 0;
}
