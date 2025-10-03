#include <stdio.h>

int main()
{
    unsigned n;
    scanf("%u", &n);

    int x = 0, y = 0, z = 0;
    for (unsigned i = 0; i < n; i++)
    {
        short xi, yi, zi;
        scanf("%hd %hd %hd", &xi, &yi, &zi);
        x += xi;
        y += yi;
        z += zi;
    }
    if (x == y && y == z && z == 0)
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}
