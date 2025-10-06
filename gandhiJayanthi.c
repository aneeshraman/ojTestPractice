#include <stdio.h>
#include <string.h>

int main()
{
    // Defining arrays
    char a[101] = {}; // a[i] = (a/10^(maxPowA-i))%10
    char b[101] = {}; // b[i] = (b/10^(maxPowB-i))%10
    char c[201] = {}; // c[i] = (c/10^(maxPowC-i))%10

    scanf("%s %s", a, b); // Taking input
    if (!(a[0]-'0') || !(b[0]-'0'))
    {
        printf("0");
        return 0;
    }
    // Max. powers of both the numbers
    const unsigned char maxPowA = strlen(a) - 1, maxPowB = strlen(b) - 1;

    // Max power of c
    const unsigned char maxPowC = maxPowA + maxPowB;

    unsigned carry = 0;
    for (unsigned char power = 0; power <= maxPowC; power++)
    {
        unsigned sum = carry;
        for (unsigned char i = (power > maxPowB) ? power - maxPowB : 0; i <= maxPowA && i <= power; i++)
        {
            sum += (a[maxPowA - i] - '0') * (b[maxPowB - (power - i)] - '0');
        }
        c[maxPowC - power] = (sum % 10) + '0';
        carry = sum / 10;
    }
    carry ? printf("%u", carry) : 0;
    printf("%s\n", c); // Printing the result in reverse order (c[i] is printed before c[i+1] and so on)
    return 0;
}
