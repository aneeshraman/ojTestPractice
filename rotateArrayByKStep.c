#include <stdio.h>

void swap(int* a, int* b) {
    *a ^= *b;
    *b ^= *a;
    *a ^= *b;
}

int main() {
    unsigned n; unsigned long k;

    scanf("%u %lu", &n, &k);
    long long nums[n];

    
    for (unsigned i = 0; i < n; i++)
        scanf("%lld", &nums[(i+k)%n]);
    
    for (unsigned i = 0; i < n; i++)
        printf("%lld ", nums[i]);
    
    return 0;
}