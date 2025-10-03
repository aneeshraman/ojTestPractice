#include <stdio.h>

int main()
{
    unsigned short h1[256] = {};
    unsigned short h2[256] = {};
    char c;
    while ((c = getchar()) != '\n')
        h1[c]++;
    while ((c = getchar()) != '\n')
        h2[c]++;

    for (unsigned i = 0; i < 256; i++)
        if (h1[i] != h2[i])
        {
            printf("NO");
            return 0;
        }

    printf("YES");
    return 0;
}
