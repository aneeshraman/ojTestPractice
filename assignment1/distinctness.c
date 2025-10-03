#include <stdio.h>

int main(void) {

    // Taking input
    int t;
    scanf("%d", &t);

    for (int i=0; i<t; i++) {
        // Taking input
        int n;
        scanf("%d", &n);

        // Counts the number of distinct elements in the list
        int count = 0;

        // Taking the first element of the array
        int current;
        scanf("%d ", &current);
        count++;

        for (int j=1; j<n; j++) {
            // Taking the next elements of the array
            int curr;
            scanf("%d ", &curr);

            // New element discovered
            if (current != curr) {
                count++;
                current = curr;
            }
        }
        printf("%d\n", count);
    }

    return 0;
}