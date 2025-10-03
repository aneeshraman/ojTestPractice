#include <stdio.h>

int main() {
    short unsigned int n;
    scanf("%hu", &n);

    unsigned long ti = 0;
    unsigned long tip = 1;
    unsigned long tipp;
    unsigned long oddSum=1, evenSum=0;
    if (n == 1)
        oddSum = 0;

    for (int i = 3; i <= n; i++) {
        tipp = tip + ti;
        ti = tip;
        tip = tipp;
        if (tip & 1)
            oddSum += tip;
        else
            evenSum += tip;
    }

    printf("%lu\n%lu", evenSum, oddSum);

    return 0;
}