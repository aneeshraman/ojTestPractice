#include <stdio.h>

int main()
{
    int s1, s2, s3, s4;
    scanf("%d %d %d %d", &s1, &s2, &s3, &s4);

    unsigned minUmbrellas = s4 + s3; // Filled all the groups of 3 and 4
    // Left: s2 groups of 2, s1 groups of 1, s3 spaces (1 per umbrella)
    // If s1 > s3, we are left with s1 - s3 groups of 1, and s2 groups of 2. Else we are left with s2 groups of 2, s3 - s1 spaces (1 per umbrella)

    if (s1 > s3)
    {
        // Left: s1 - s3 groups of 1, and s2 groups of 2
        minUmbrellas += s2 / 2 + s2 % 2; // Fills all the s2 groups
        // Left: s1 - s3 groups of 1
        if (s2 & 1)
        {
            // Two spaces left in an umbrella too
            if (s1 - s3 > 2)
            {
                // Left: s1 - s3 - 2 groups of 1
                minUmbrellas += (s1 - s3 - 2) / 4 + ((s1 - s3 - 2) % 4 > 0);
                // First, filling 4 groups of 1 in each umbrella. Then, if there are any leftovers, then we fill them in
                // an extra umbrella
            }
        }
        else
        {
            minUmbrellas += (s1 - s3) / 4 + ((s1 - s3) % 4 > 0);
            // First filling 4 groups of 1 in each umbrella. Then, if there are any leftovers, thne we fill them in
            // an extra umbrella
        }
    }
    else
    {
        // Left: s2 groups of 2, s3 - s1 spaces (one per umbrella)
        minUmbrellas += s2 / 2 + s2 % 2; // Filling the s2 groups of 2
    }

    printf("%u", minUmbrellas);

    return 0;
}