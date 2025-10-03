#include <stdio.h>

int main(void)
{
    int z;
    scanf("%d", &z);
    if (z == 1)
    {
        // Subproblem 1
        int a, b;
        scanf("%d %d", &a, &b);
        if (b % a == 0)
            printf("YES\n");
        else
            printf("NO\n");
    }
    else if (z == 2)
    {
        int a, b;
        scanf("%d %d", &a, &b);
        if (a >= 1 && b >= a)
        {
            printf("%d", b / a);
        }
        else
        {
            printf("0");
        }
    }

    else if (z == 3)
    {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        if (b >= a && c <= b)
        {
            int firstTerm;
            if (a % c == 0)
                firstTerm = a;
            else
                firstTerm = a - a % c + c;
            const int lastTerm = b - b % c;
            if (lastTerm < firstTerm)
                printf("0");
            else
                printf("%d", (lastTerm - firstTerm) / c + 1);
        }
        else
            printf("0");

        // printf("%d", b / c - (a - 1) / c);

        // int count = 0;
        // for (int i = a; i <= b; i++)
        // {
        //     if (i % c == 0)
        //         count++;
        // }
        // printf("%d\n", count);
    }

    return 0;
}
