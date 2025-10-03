#include <stdio.h>
#include <string.h>

_Bool isVowel(char c)
{
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c
        == 'U';
}

int main()
{
    char s[(unsigned)1e5];
    scanf("%s", s);
    unsigned i = 0, j = strlen(s) - 1;
    if (!strlen(s))
        return 0;
    while (i < j)
    {
        while (i < j && !isVowel(s[i]))
            i++;
        while (i < j && !isVowel(s[j]))
            j--;
        if (i < j)
        {
            const char temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++;
            j--;
        }
    }
    printf("%s\n", s);
    return 0;
}
