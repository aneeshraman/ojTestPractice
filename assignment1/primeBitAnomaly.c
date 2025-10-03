#include <stdio.h>

_Bool isPrime(const int n)
{
    if (n == 1 || n == 0)
        return 0;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int bitCount(int n)
{
    int count = 0;
    while (n)
    {
        count++;
        n &= n - 1;
    }
    return count;
}

int main(void)
{
    // Taking input
    int seed, length;
    scanf("%d %d", &seed, &length);

    // Seed will always be the first number
    int currXOR = seed;
    printf("%d ", seed);

    // For each element to be added
    for (int i = 1; i < length; i++)
    {
        int n = 2;
        while (!isPrime(bitCount(currXOR ^ n)))
            n++;

        // Printing each element
        printf("%d ", n);

        // Current XOR value
        currXOR ^= n;
    }
    return 0;
}
