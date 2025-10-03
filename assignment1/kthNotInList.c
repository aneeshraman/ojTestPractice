#include <stdio.h>
#include <stdbool.h>

int main(void) {
    
    // Taking input
    int N, Q;
    scanf("%d %d", &N, &Q);
    int A[N]; // Elements to be excluded

    for (int i=0; i<N; i++) {
        // Taking A_i
        scanf("%d ", A + i);
    }
    
    for (int j=0; j<Q; j++) {
        int q; // Query
        scanf("%d", &q);
        
        // For each query
        int count = 0;
        int i = 0; // Starting with all the included numbers
        while (count != q) {
            // Going to next int
            i++;

            // Checking if i is in A
            bool in = 0;
            for (int e=0; e < N; e++) {
                if (A[e] == i) {
                    in = 1;
                    break;
                }
            }
            
            // If it is not in A
            if (!in)
                count++;
        }
        printf("%d\n", i);
    }
    

    return 0;
}