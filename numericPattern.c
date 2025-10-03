#include <stdio.h>

int main()
{
    unsigned n;
    scanf("%u", &n);
    for (unsigned row = 1; row <= n; row++)
    {
        for (unsigned space = 0; space < n - row; space++)
        {
            printf(" ");
        }
        for (unsigned col = row; col < 2 * row; col++)
        {
            printf("%u", col);
        }
        for (unsigned col = row + 1; col < 2 * row - 1; col++)
        {
            printf("%u", 3 * row - 1 - col);
        }
        if (row != 1)
            printf("%u\n", row);
        else
            printf("\n");
    }
    return 0;
}
