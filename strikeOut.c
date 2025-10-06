#include <stdio.h>

int main() {
    unsigned t;
    scanf("%u", &t);
    while (t--) {
        unsigned n, m;
        scanf("%u %u", &n, &m); // Removed \n to avoid skipping input
        char a[n];
        for (unsigned j = 0; j < n; j++) {
            scanf(" %c", &a[j]); // Added space to skip whitespace (including newlines)
        }
        char b[m];
        for (unsigned j = 0; j < m; j++) {
            scanf(" %c", &b[j]); // Read B's characters directly into an array
        }

        unsigned k = 0;
        int possible = 1;
        for (unsigned j = 0; j < m; j++) {
            const char c = b[j];
            // Find c in a starting from k
            while (k < n && a[k] != c) {
                k++;
            }
            if (k >= n) { // Character not found
                possible = 0;
                break;
            }
            k++; // Move past this character for the next search
        }
        printf(possible ? "YES\n" : "NO\n");
    }
    return 0;
}