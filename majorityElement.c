#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int A[(int) 1e6] = {};

    for (int i = 0; i < N; i++) {
        int n;
        scanf("%d", &n);

        A[n - 1]++;
    }

    int maxElement = A[0];
    int maxOccurence = 1;

    for (int i = 0; i < (int) 1e6; i++) {
        if (maxOccurence < A[i]) {
            maxElement = i + 1;
            maxOccurence = A[i];
        }
    }

    printf("%d", maxElement);

    return 0;
}