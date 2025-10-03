#include <stdio.h>

int power(int a)
{
    if (a == 0) return 1;
    const int half = power(a / 2);
    return (a & 1) ? half * half * 10 : half * half;
}

int main()
{
    int n;
    scanf("%d", &n);
    int p = 0;
    int rem = n;
    while (rem /= 10) p++;
    rem = n;
    int rev = 0;
    for (int i = 0; i <= p; i++)
    {
        rev += (rem % 10) * power(p - i);
        rem /= 10;
    }
    printf("%d\n", rev);
    printf("%d\n", rev + n);
    return 0;
}
