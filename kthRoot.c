#include <stdio.h>
#include <math.h>

// Function to safely compute x^k without overflow
// Returns 1 if x^k > n, otherwise returns 0 and stores result
int power_exceeds(const long long x, const int k, const long long n)
{
    long long result = 1;
    for (int i = 0; i < k; i++)
    {
        // Check if multiplication would overflow or exceed n
        if (result > n / x)
        {
            return 1; // x^k > n
        }
        result *= x;
    }
    return result > n;
}

// Function to compute x^k safely for final verification
long long safe_power(const long long x, const int k)
{
    long long result = 1;
    for (int i = 0; i < k; i++)
    {
        result *= x;
    }
    return result;
}

long long kth_root(const long long n, const int k)
{
    if (n == 0) return 0;
    if (k == 1) return n;

    long long left = 0;
    long long right = (long long)pow(n, 1.0 / k) + 2; // Upper bound with safety margin

    // Handle edge case for large n and small k
    if (right > 1e9)
    {
        right = 1e9; // Reasonable upper bound since (10^9)^60 >> 10^18
    }

    long long answer = 0;

    while (left <= right)
    {
        const long long mid = left + (right - left) / 2;

        if (power_exceeds(mid, k, n))
        {
            // mid^k > n, so we need to go lower
            right = mid - 1;
        }
        else
        {
            // mid^k <= n, this could be our answer
            answer = mid;
            left = mid + 1;
        }
    }

    return answer;
}

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        long long n;
        int k;
        scanf("%lld %d", &n, &k);

        printf("%lld\n", kth_root(n, k));
    }

    return 0;
}
