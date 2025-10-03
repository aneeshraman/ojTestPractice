#include <stdio.h>

int main()
{
    unsigned T;
    scanf("%u", &T);
    for (unsigned i = 0; i < T; i++)
    {
        char x1, y1, x2, y2;
        scanf("%hhu %hhu %hhu %hhu", &x1, &y1, &x2, &y2);
        if (x1 == x2 || y1 == y2 || (x1 - x2) == (y1 - y2) || (x1 - x2) == (-y1 + y2))
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}
