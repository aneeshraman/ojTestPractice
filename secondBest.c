#include <stdio.h>
#include <stdlib.h>

int comp(const void* a, const void* b)
{
    return *(int*)a - *(int*)b;
}

int main()
{
    unsigned short n;
    scanf("%hu", &n);
    int arr[n];
    for (unsigned short i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    qsort(arr, n, sizeof(int), comp);
    int index = n - 1;
    int max = arr[index];
    while (index >= 0 && arr[index] == max)
    {
        index--;
    }
    if (index == -1)
        printf("NO\n");
    else
        printf("%d\n", arr[index]);
    return 0;
}
